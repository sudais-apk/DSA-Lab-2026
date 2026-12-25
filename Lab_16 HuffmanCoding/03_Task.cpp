
#include <iostream>
#include <queue>
#include <string>
using namespace std;

// Create a node
struct Node
{
    char name;
    int frequency;

    Node* left;
    Node* right;

    Node(char n, int f)
    {
        name = n;
        frequency = f;
        left = NULL;
        right = NULL;
    }
};

// Compare frequencies
struct Compare
{
    bool operator()(Node* a, Node* b) {
        return a->frequency > b->frequency;
    }
};

// Generate Huffman codes
void generateCode(Node* root, string code)
{
    if (root == NULL)
    {
        return;
    }

    // If leaf node, display character and code
    if (root->left == NULL && root->right == NULL)
    {
        cout << root->name << " : " << code << endl;
        return;
    }

    generateCode(root->left, code + "0");
    generateCode(root->right, code + "1");
}

int main()
{
    string message = "AABAC";

    priority_queue<Node*, vector<Node*>, Compare> pq;

    int count[256] = {0};

    // Count frequencies
    for (int i = 0; i < message.length(); i++)
    {
        count[(unsigned char)message[i]]++;
    }

    // Insert nodes into priority queue
    for (int i = 0; i < 256; i++)
    {
        if (count[i] > 0) {
            pq.push(new Node((char)i, count[i]));
        }
    }

    // Build Huffman Tree
    while (pq.size() > 1)
    {
        Node* left = pq.top();
        pq.pop();

        Node* right = pq.top();
        pq.pop();

        Node* parent = new Node('\0',
            left->frequency + right->frequency);

        parent->left = left;
        parent->right = right;

        pq.push(parent);
    }

    Node* root = pq.top();

    // Display Huffman codes
    cout << "Huffman Codes:" << endl;
    generateCode(root, "");

    // Calculate original size
    int originalSize = message.length() * 8;

    // Calculate compressed size
    int compressedSize = 0;

    for (int i = 0; i < message.length(); i++)
    {
        compressedSize += count[(unsigned char)message[i]];
    }

    // Calculate compressed size using character codes
    compressedSize = 0;

    // Generate codes and calculate size
    int codeSize[256] = {0};

    // Store code lengths
    void (*dummy)(Node*, string) = NULL;

    // Calculate using tree traversal
    // Each character's code length is its depth
    queue<pair<Node*, int>> q;
    q.push({root, 0});

    while (!q.empty())
    {
        Node* current = q.front().first;
        int depth = q.front().second;
        q.pop();

        if (current->left == NULL && current->right == NULL)
        {
            codeSize[(unsigned char)current->name] = depth;
        }

        if (current->left != NULL)
        {
            q.push({current->left, depth + 1});
        }

        if (current->right != NULL)
        {
            q.push({current->right, depth + 1});
        }
    }

    for (int i = 0; i < message.length(); i++)
    {
        compressedSize += codeSize[(unsigned char)message[i]];
    }

    cout << "\nOriginal Size: " << originalSize << " bits" << endl;
    cout << "Compressed Size: " << compressedSize << " bits" << endl;

    return 0;
}
