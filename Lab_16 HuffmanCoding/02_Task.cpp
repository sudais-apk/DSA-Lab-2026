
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
    bool operator()(Node* a, Node* b)
    {
        return a->frequency > b->frequency;
    }
};

int main()
{
    string message = "AABAC";

    // Create priority queue
    priority_queue<Node*, vector<Node*>, Compare> pq;

    // Count character frequencies
    int count[256] = {0};

    for (int i = 0; i < message.length(); i++)
    {
        count[(unsigned char)message[i]]++;
    }

    // Insert nodes into priority queue
    for (int i = 0; i < 256; i++)
    {
        if (count[i] > 0) {
            Node* newNode = new Node((char)i, count[i]);
            pq.push(newNode);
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

    // Root of Huffman Tree
    Node* root = pq.top();

    cout << "Huffman Tree created successfully!" << endl;

    return 0;
}
