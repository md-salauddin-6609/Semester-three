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
        int mult = 1;
        for(int i=1; i<=n; i++)
            mult *= i;
        if(mult>=10)
        {
            while(mult>0)
            {
                int last_digit = mult%10;
                if(last_digit<10)
                {
                    cout << last_digit << nl;
                    break;
                }
                mult /= 10;

            }
        }
        else
            cout << mult << nl;
    }
    
    return 0;
}