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
    int cnt = 0, problem = 1;
    while(!ml.empty())
    {
        auto lb = ml.lower_bound(problem);
        if(lb != ml.end())
        {
            cnt++;
            ml.erase(lb);
        }
        else
        {
            break;
        }
        problem++;
    }
    cout << cnt << nl;


    
    return 0;
}