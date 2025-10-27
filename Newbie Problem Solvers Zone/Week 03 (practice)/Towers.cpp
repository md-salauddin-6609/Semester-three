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
    vector<int> cube(n);
    for (int i = 0; i < n; i++)
        cin >> cube[i];

    multiset<int> tower;

    for (int x : cube)
    {
        auto it = tower.upper_bound(x);
        if (it != tower.end())
        {
            tower.erase(it);
        }
        tower.insert(x);
    }

    cout << tower.size() << nl;

    return 0;
}