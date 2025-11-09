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
    multiset<int> ml;
    for(int i=0; i<n; i++)
    {
        int x;
        cin >> x;
        ml.insert(x);
    }

    // auto it = ml.begin();
    // it++;
    // cout << *it << nl;

    for(auto val : ml)
        cout << val << " ";
    cout << nl;

    // auto it = ml.find(5);
    // ml.erase(it);
    
    // for(auto val : ml)
    //     cout << val << " ";
    // cout << nl;

    cout << ml.count(5) << nl;
    
    return 0;
}