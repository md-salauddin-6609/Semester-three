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
    double qaly = 0.0;
    for (int i = 0; i < n; i++)
    {
        double x, y;
        cin >> x >> y;
        qaly += x*y;
    }
    cout << fixed << setprecision(3) << qaly << nl;

    return 0;
}