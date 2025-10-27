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
        string s;
        cin >> s;

        vector<pair<int,char>> v1;
        vector<pair<int,char>> v2;

        for (int i=0; i<s.size(); i++)
        {
            if(s[i]=='B')
            {
                if(!v1.empty())
                    v1.pop_back();
            }
            else if(s[i]=='b')
            {
                if(!v2.empty())
                    v2.pop_back();
            }
            else if(s[i]>='A' && s[i]<='Z')
                v1.push_back({i,s[i]});
            else
                v2.push_back({i,s[i]});
        }
        vector<pair<int,char>> v3;
        v3 = v1;
        for(auto x:v2)
            v3.push_back(x);

        sort(v3.begin(),v3.end());
        for(auto c:v3)
            cout << c.second;
        cout << nl;
    }

    return 0;
}