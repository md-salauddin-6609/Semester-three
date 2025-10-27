#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    while(cin >> n && n != 0)
    {
        int mult = 0;
        for(int i=1; i<=n; i++)
        {
            // if(i>n)
            //     break;
            mult += i*i;
        }
        cout << mult << nl;
    }
    
    
    return 0;
}