#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin >> n >> m;
    vector<int> a(n),b(m);
    for(int i=0; i<n; i++)
        cin >> a[i];
    for(int j=0; j<m; j++)
        cin >> b[j];

    // vector<int> v;
    // for(int i=0; i<m; i++)
    // {
    //     int cnt = 0;
    //     for(int j=0; j<n; j++)
    //     {
    //         if(a[j] < b[i])
    //             cnt++;
    //         else
    //             break;
    //     }
        
    //     v.push_back(cnt);
    // }
    // for(auto val : v)
    //     cout << val << " ";
    // cout << nl;


    //optimize
    int l = 0, r=0, cnt =0;
    while(r<m)
    {
        if(l<n && a[l] < b[r])
        {
            cnt++;
            l++;
        }
        else
        {
            cout << cnt << " ";
            r++;
        }
    }
    
    return 0;
}