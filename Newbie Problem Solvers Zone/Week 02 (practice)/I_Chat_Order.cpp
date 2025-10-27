#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<string> name(n);
    for(int i=0; i<n; i++)
        cin >> name[i];
    set<string> s;
    vector<string> ans;
    for(int i=n-1; i>=0; i--)
    {
        if(s.find(name[i])==s.end())
        {
            s.insert(name[i]);
            ans.push_back(name[i]);
        }
    }
    for(auto nam : ans)
        cout << nam << nl;

    return 0;
}