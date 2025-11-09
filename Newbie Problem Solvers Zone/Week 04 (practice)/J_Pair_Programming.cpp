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
    while(t--)
    {
        int k,n,m;
        cin >> k >> n >> m;

        vector<int> a(n),b(m);
        for(int i=0; i<n; i++)
            cin >> a[i];

        for(int j=0; j<m; j++)
            cin >> b[j];
        
        vector<int> ans;
        int i=0, j=0;
        bool ok = true;

        while(i<n || j<m)
        {
            bool mov = false;

            if(i<n && a[i]==0)
            {
                ans.push_back(0);
                k++;
                i++;
                mov = true;
            }
            else if(j<m && b[j]==0)
            {
                ans.push_back(0);
                k++;
                j++;
                mov=true;
            }
            else if(i<n && a[i]<=k && a[i]>0)
            {
                ans.push_back(a[i]);
                i++;
                mov = true;
            }
            else if(j<m && b[j]<=k && b[j]>0)
            {
                ans.push_back(b[j]);
                j++;
                mov = true;
            }

            if(!mov)
            {
                ok = false;
                break;
            }
        }
        if(!ok)
            cout << -1 << nl;
        else
        {
            for(auto x:ans)
                cout << x << " ";
            cout << nl;
        }
        
    }
    
    return 0;
}