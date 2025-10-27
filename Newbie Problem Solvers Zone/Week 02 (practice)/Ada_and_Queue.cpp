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
    deque<ll> dq;
    int x = 0;
    while (q--)
    {
        string s;
        cin >> s;
        if (s == "back")
        {
            if (dq.empty())
                cout << "No job for Ada?" << nl;
            else if (x == 0)
            {
                cout << dq.back() << nl;
                dq.pop_back();
            }
            else
            {
                cout << dq.front() << nl;
                dq.pop_front();
            }
        }
        
        else if (s == "front")
        {
            if (dq.empty())
                cout << "No job for Ada?" << nl;
            else if (x == 1)
            {
                cout << dq.back() << nl;
                dq.pop_back();
            }
            else
            {
                cout << dq.front() << nl;
                dq.pop_front();
            }
        }
        else if(s=="reverse")
            x = !x;
        else if (s == "push_back")
        {
            int m;
            cin >> m;
            if (x == 0)
            {
                dq.push_back(m);
            }
            else
            {
                dq.push_front(m);
            }
        }
        else
        {
            int m;
            cin >> m;
            if (x == 1)
            {
                dq.push_back(m);
            }
            else
            {
                dq.push_front(m);
            }
        }
        //done
    }

    return 0;
}