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
        int h,x,y;
        cin >> h >> x >> y;
        double rem = h-y;
        int min_ops = ceil(rem/x);
        cout << min_ops+1 << nl;


    }
    
    return 0;
}