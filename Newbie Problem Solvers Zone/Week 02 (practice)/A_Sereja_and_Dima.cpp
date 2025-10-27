#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    deque<int> dq;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        dq.push_back(x);
    }

    int sum1 = 0, sum2 = 0, who = 1;
    while (!dq.empty())
    {
        int left = dq.front(), right = dq.back();
        int mx = max(left, right);
        if (who % 2 != 0)
            sum1 += mx;  
        else
            sum2 += mx;

        if (mx == left)
            dq.pop_front();
        else
            dq.pop_back();
        who++;
    }
    cout << sum1 << " " << sum2 << nl;

    return 0;
}