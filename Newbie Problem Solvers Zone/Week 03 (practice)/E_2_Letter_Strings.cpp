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
        vector<string> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];

        ll ans = 0;
        map<string, int> cnt;

        for (string s : v)
        {
            for (int i = 0; i < 2; i++)
            {
                string temp = s;
                for (char c = 'a'; c <= 'k'; c++)
                {
                    if (c == s[i])
                        continue;
                    temp[i] = c;
                    if (cnt.count(temp))
                        ans += cnt[temp];
                }
            }
            cnt[s]++;
        }
        cout << ans << nl;
    }

    return 0;
}