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
    cin.ignore();
    vector<string> v;
    for(int i=0; i<n; i++)
    {
        string s;
        getline(cin, s);
        v.push_back(s);
    }
    sort(v.begin(),v.end());
    auto val = unique(v.begin(),v.end());
    v.erase(val,v.end());
    cout << v.size();

    
    return 0;
}