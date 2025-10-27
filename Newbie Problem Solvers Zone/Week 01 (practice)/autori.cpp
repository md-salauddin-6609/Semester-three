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
    string ans = "";
    for(char x : s)
    {
        if(x>='A' && x<='Z')
            ans += x;
    }
    cout << ans << nl;
    
    return 0;
}