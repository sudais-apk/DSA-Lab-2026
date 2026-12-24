#include <iostream>
#include<vector>
using namespace std;

int main() {
    int V = 5;
    int E = 6;

    int adj_metix[5][5] = {0};

    int edges[6][2] = {
        {0, 1},
        {0, 2},
        {1, 2},
        {1, 3},
        {2, 4},
        {3, 4}
    };


    for (int i = 0; i < E; i++)
    {
        int u = edges[i][0];
        int v = edges[i][1];

        adj_metix[u][v] = 1;
        adj_metix[v][u] = 1;
    }

    cout<<"Adjacency Matrix: "<<endl;
    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            cout << adj_metix[i][j] << " ";
        }
        cout << endl;
    }

    //
    vector<int> adj[5];
    for (int i = 0; i < E; i++) {

        int u = edges[i][0];
        int v = edges[i][1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Print adjacency list
    cout<<"Adjacency List: "<<endl;
    for (int i = 0; i < V; i++)
    {
        cout << i << " -> ";

        for (int j = 0; j < adj[i].size(); j++)
        {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
