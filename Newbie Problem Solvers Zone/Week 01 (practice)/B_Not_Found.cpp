#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;
    int sz = s.size();
    int freq[26] = {false};
    for(int i=0; i<sz; i++)
        freq[s[i]-'a'] = true;
    
    for(int i=0; i<26; i++)
    {
        if(!(freq[i]))
        {
            cout << (char)(i+'a') << nl;
            return 0;
        }
    }
    cout << "None" << nl;
    
    return 0;
}