#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    set<int> s;
    while(t--)
    {
        int x,y;
        cin >> x;
        if(x==1)
        {
            cin >> y;
            s.insert(y);
        }
        else if(x==2)
        {
            cin >> y;
            auto it = s.find(y);
            if(it != s.end())
                s.erase(it);
        }
        else
        {
            cin >> y;
            auto it = s.find(y);
            if(it != s.end())
                cout << "Yes" << nl;
            else
                cout << "No" << nl;
        }
    }
    
    return 0;
}