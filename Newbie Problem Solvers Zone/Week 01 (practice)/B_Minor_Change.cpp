#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    string t;
    cin >> s >> t;
    
    int sz = s.size();
    int ops = 0;
    for(int i=0; i<sz; i++)
    {
        if(s[i] != t[i])
            ops++;
    }
    cout << ops << nl;

    
    return 0;
}