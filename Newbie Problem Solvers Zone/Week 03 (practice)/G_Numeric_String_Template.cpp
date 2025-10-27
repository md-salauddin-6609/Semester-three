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
    while (t--)
    {
        int n, m;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];
        cin >> m;
        while(m--)
        {
            map<char, int> mp;
            string s;
            cin >> s;
            bool match = true;
            if (s.size() == n)
            {
                for (int i = 0; i < n; i++)
                {
                    if(mp.find(s[i]) == mp.end())
                        mp[s[i]] = v[i];
                    else
                    {
                        if(mp[s[i]] != v[i])
                        {
                            match = false;
                            break;
                        }
                    }

                }
            }
            if(!match || n != s.size())
                cout << "NO" << nl;
            else
                cout << "YES" << nl;
        }
    }

    return 0;
}