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
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];
        deque<int> dq;
        for (int i = 0; i < n; i++)
        {
            if (dq.empty())
                dq.push_back(v[i]);
            else
            {
                if (v[i] < dq.front())
                    dq.push_front(v[i]);
                else
                    dq.push_back(v[i]);
            }
        }
        for (auto val : dq)
            cout << val << " ";
        cout << nl;
    }

    return 0;
}