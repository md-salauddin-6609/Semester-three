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
        int n, x;
        cin >> n >> x;
        string s;
        cin >> s;
        int rem = 0;
        bool flag = true;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
                rem = x;
            else
            {
                if (rem == 0)
                {
                    flag = false;
                    break;
                }
                rem--;
            }
        }
        if (flag)
            cout << "YES" << nl;
        else
            cout << "NO" << nl;
    }

    return 0;
}