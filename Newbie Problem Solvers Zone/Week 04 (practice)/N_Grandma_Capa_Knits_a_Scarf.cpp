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
        string s;
        cin >> s;

        int ans = INT_MAX;
        for (auto ch = 'a'; ch <= 'z'; ch++)
        {
            int l = 0, r = n - 1, cnt = 0;
            bool ok = true;
            while (l < r)
            {
                if (s[l] == s[r])
                {
                    l++, r--;
                }
                else if (s[l] == ch)
                {
                    l++;
                    cnt++;
                }
                else if (s[r] == ch)
                {
                    r--;
                    cnt++;
                }
                else
                {
                    ok = false;
                    break;
                }
            }
            if (ok)
                ans = min(cnt, ans);
        }
        if (ans == INT_MAX)
            cout << -1 << nl;
        else
            cout << ans << nl;
    }

    return 0;
}