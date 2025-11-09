#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,x;
    cin >> n >> x;
    vector<pair<int,int>> v;
    for(int i=1; i<=n; i++)
    {
        int z;
        cin >> z;
        v.push_back({z,i});
    }
    sort(v.begin(),v.end());

    for(int i=0, j=n-1; i<j;)
    {
        int sum = v[i].first + v[j].first;
        if(sum < x)
            i++;
        else if(sum > x)
            j--;
        else
        {
            cout << v[i].second << " " << v[j].second;
            return 0;
        }
    }
    cout << "IMPOSSIBLE" << nl;
    
    return 0;
}