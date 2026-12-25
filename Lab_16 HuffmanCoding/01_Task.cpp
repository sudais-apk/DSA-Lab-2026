#include<iostream>
#include<string>

using namespace std;

int main()
{
    string message = "abbcbddabdaa";
    int freq[256] = {0};

    for(char c : message)
    {
        freq[c]++;
    }

    // Display
    for(int i = 0 ; i < 256 ; i++)
    {
        if(freq[i] > 0)
        {
            cout<< char(i) <<" : "<<freq[i]<<endl;
        }
    }
}