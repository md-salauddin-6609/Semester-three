#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x;
    int y;
    cin >> x >> y ;
    if(x>0 && y>0)
        cout << 1 << nl;
    else if(x<0 && y>0)
        cout << 2 << nl;
    else if(x<0 && y<0)
        cout << 3 << nl;
    else
        cout << 4 << nl;
    
    return 0;
}