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
        ll n;
        cin >> n;

        set<int> Nonzero;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;   
            if (x != 0)
                Nonzero.insert(x);
        }
        if (Nonzero.size() <= 1)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
        return 0;
}