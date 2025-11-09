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
        int a, b, c, d, e, f;
        cin >> a >> b >> c >> d >> e >> f;
        int cntry_one = a + b + c, cntry_tow = d + e + f;
        if (cntry_one > cntry_tow)
            cout << "1" << nl;
        else
            cout << "2" << nl;
    }

    return 0;
}