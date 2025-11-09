#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>> n;
    set<int> st;
    for(int i=0; i<n; i++)
    {
        int x;
        cin >> x;
        st.insert(x);
    }

    //printing set//
    // for(auto val : st)
    //     cout << val << " ";
    // cout << nl;
    
    // for(auto it =st.begin(); it != st.end(); it++)
    //     cout << *it << " ";
    // cout << nl;

    // cout << *st.begin() << nl;
    // auto it = --st.end();
    // // it--;
    // cout << *it << nl;


    //find a val at set//

    // auto it = st.find(8);
    // if(it != st.end())
    //     cout << *it << nl;
    // else 
    //     cout << "NOT FOUND" << nl;

    // auto it = st.lower_bound(2);
    auto it = st.upper_bound(4);

    cout << *it << nl;

    

    return 0;
}