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
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i=0; i<n; i++)
            cin >> v[i];
        double cnt1 = 0, cnt2 = 0;
        for(int i=0; i<n; i++)
        {
            if(v[i]<2)
                cnt1++;
            else
                cnt2++;
        }
        int first_op = ceil(cnt1/2);
        cout << first_op+cnt2 << nl;

    }
    
    return 0;
}