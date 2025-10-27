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
        string s;
        cin >> s;
        int l = s.find('B');
        int r = s.rfind('B');
        int cnt = 0;
        for(int i=l; i<=r; i++)
            cnt++;
            
        cout << cnt << nl;
    }
    
    return 0;
}