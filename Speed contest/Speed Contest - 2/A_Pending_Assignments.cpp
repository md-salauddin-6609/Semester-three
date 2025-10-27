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
        int x,y,z;
        cin >> x >> y >> z;
        int total_min = (24*z)*60;
        int assign_min = x*y;
        if(assign_min <= total_min)
            cout << "YES" << nl;
        else
            cout << "NO" << nl;
    }
    
    return 0;
}