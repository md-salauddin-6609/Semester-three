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
        string a, b;
        cin >> n >> a >> b;

        int even = 0, odd = 0, freeEven = 0, freeOdd = 0;

        for (int i = 0; i < n; i++)
        {
            if ((i + 1) % 2 == 0)
            {
                if (a[i] == '1')
                    even++;
                if (b[i] == '0')
                    freeEven++;
            }
            else
            {
                if (a[i] == '1')
                    odd++;
                if (b[i] == '0')
                    freeOdd++;
            }
        }

        if (freeEven >= odd && freeOdd >= even)
            cout << "YES" << nl;
        else
            cout << "NO" << nl;
    }

    return 0;
}