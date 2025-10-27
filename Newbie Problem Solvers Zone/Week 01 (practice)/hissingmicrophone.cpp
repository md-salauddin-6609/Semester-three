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
    bool flag = false;
    for(int i=0; i<sz; i++)
    {
        if(s[i] == 's' && s[i+1] == 's')
        {
            flag = true;
            break;
        }
    }
    if(flag)    
        cout << "hiss" << nl;
    else
        cout << "no hiss" << nl;
    
    return 0;
}