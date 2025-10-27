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
    string s;
    cin >> s;

    map<string, int> freq;
    string ans;
    int mx = 0;

    for (int i = 0; i < n - 1; i++)
    {
        string sub = s.substr(i, 2);
        freq[sub]++;

        if (freq[sub] > mx)
        {
            mx = freq[sub];
            ans = sub;
        }
    }

    cout << ans << nl;

    return 0;
}