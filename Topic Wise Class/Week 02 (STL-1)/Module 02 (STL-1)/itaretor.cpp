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
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }

    for (auto it = v.begin(); it != v.end(); it++)
        cout << *it << " ";
    cout << nl;

    // for (auto it = v.rbegin(); it != v.rend(); it++)
    //     cout << *it << " ";
    // cout << nl;

    auto mx = max_element(v.begin(), v.end());
    cout << *mx << nl;

    auto mn = min_element(v.begin(), v.end());
    cout << *mn << nl;
    // sort(v.begin(),v.end()); //sort assending
    // sort(v.rbegin(),v.rend()); // sort dessending
    // sort(v.begin(),v.end(),greater<int>()); // sort dessending

    int maxElementPosition = mx - v.begin();
    cout << maxElementPosition << nl;
    int minElementPosition = mn - v.begin();
    cout << minElementPosition << nl;

    return 0;
}