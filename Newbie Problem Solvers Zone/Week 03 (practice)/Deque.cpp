#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int q;
    cin >> q;
    deque<int> d;
    while(q--)
    {
        int a,b;
        cin >> a;
        if(a==0)
        {
            cin >> b;
            d.push_front(b);
        }
        else if(a==1)
        {
            cin >> b;
            d.push_back(b);
        }
        else if(a==2)
        {
            if(!d.empty())
                d.pop_front();
        }
        else if(a==3)
        {
            if(!d.empty())
                d.pop_back();
        }
        else
        {
            cin >> b;
            if(!d.empty())
                cout << d[b] << nl;
        }
    }
    
    return 0;
}