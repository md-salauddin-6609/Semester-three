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
        int n, k;
        string s;
        cin >> n >> k >> s;

        int ans = 0;
        for (int i = 0; i < n;)
        {
            if (s[i] == 'B')
            {
                ans++;
                i += k;
            }
            else
                i++;
        }

        cout << ans << nl;
    }

    return 0;
}