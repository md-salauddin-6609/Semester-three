#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x,y;
    cin >> x >> y;
    int mx = max(x,y);
    if(x==y)
        cout << x+y << nl;
    else
        cout << mx+(mx-1) << nl;
    
    return 0;
}