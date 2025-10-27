#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;

    vector<priority_queue<int>> pq(n);

    while (q--)
    {
        int val;
        cin >> val;

        if (val == 0)
        {
            int t, x;
            cin >> t >> x;
            if (t >= 0 && t < n)
                pq[t].push(x);
        }
        else if (val == 1)
        {
            int t;
            cin >> t;
            if (t >= 0 && t < n && !pq[t].empty())
                cout << pq[t].top() << nl;
        }
        else if (val == 2)
        {
            int t;
            cin >> t;
            if (t >= 0 && t < n && !pq[t].empty())
                pq[t].pop();
        }
    }

    return 0;
}
