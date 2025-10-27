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
        int n, k, l;
        cin >> n >> k >> l;

        priority_queue<int> pq;
        for (int i = 0; i < n; i++)
        {
            int a, b;
            cin >> a >> b;
            if (b == l)
            {
                pq.push(a);
            }
        }

        if (pq.size() < k)
            cout << "-1" << nl;
        else
        {
            ll sum = 0;
            for (int i = 0; i < k; i++)
            {
                sum += pq.top();
                pq.pop();
            }
            cout << sum << nl;
        }
    }

    return 0;
}
