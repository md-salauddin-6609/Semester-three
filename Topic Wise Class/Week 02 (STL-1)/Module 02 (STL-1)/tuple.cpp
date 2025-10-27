#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // tuple<string,string,int> t = make_tuple("Salauddin","Iftekhar",150);
    // cout << get<0>(t) << " " << get<1>(t) << " " << get<2>(t) << nl;


    // tuple<string,string,int> t = {"Salauddin","Iftekhar",150};
    // cout << get<0>(t) << " " << get<1>(t) << " " << get<2>(t) << nl;

    // int n;
    // cin >> n;
    // tuple<int,int,int> t[n];
    // for(int i=0; i<n; i++)
    // {
    //     cin >> get<0>(t[i]) >> get<1>(t[i]) >> get<2>(t[i]);

    // }
    
    // for(auto x : t)
    //     cout << get<0>(x) << " " << get<1>(x) << " " << get<2>(x) << nl; 


    int n;
    cin >> n;
    cin.ignore();
    tuple<int,int,string> t[n];
    for(int i=0; i<n; i++)
    {
        int a,b;
        cin >> a >> b;
        cin.ignore();
        string s;
        getline(cin,s);
        t[i] = make_tuple(a,b,s);
    }

    for(auto x : t)
        cout << get<0>(x) << " " << get<1>(x) << " " << get<2>(x) << nl;
    return 0;
}