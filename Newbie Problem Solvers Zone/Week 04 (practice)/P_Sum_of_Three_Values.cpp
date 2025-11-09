#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long x;
    cin >> n >> x;

    vector<pair<long long, int>> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].first;
        a[i].second = i + 1;
    }

    sort(a.begin(), a.end());

    for (int i = 0; i < n; i++)
    {
        ll target = x - a[i].first;
        int l = i + 1,  r = n - 1;

        while (l < r)
        {
            ll sum = a[l].first + a[r].first;
            if (sum == target)
            {
                vector<int> ans = {a[i].second,a[l].second,a[r].second};
                sort(ans.begin(),ans.end());
                cout << ans[0] << " " << ans[1] << " " << ans[2] << nl;
                return 0;
            }
            else if (sum < target)
                l++;
            else
                r--;
        }
    }

    cout << "IMPOSSIBLE" << nl;

    return 0;
}