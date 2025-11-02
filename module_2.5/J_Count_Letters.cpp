#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int len = s.length();

    int freq[26] = {0};

    for (int i = 0; i < len; i++)
    {
        freq[s[i] - 'a']++;
    }
    
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] != 0)
        {
            int al = 97 + i;
            cout << (char)al << " : " << freq[i] << endl;
        }
        
    }
    
    return 0;
}