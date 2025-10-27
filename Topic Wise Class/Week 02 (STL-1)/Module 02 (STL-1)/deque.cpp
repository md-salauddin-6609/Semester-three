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
    deque<int> dq(n);
    for(int i=0; i<n; i++)
        cin >> dq[i];

    dq.push_back(10);
    dq.push_front(100);

    for(auto val : dq)
        cout << val << " ";
    cout << nl;

    cout << dq.front() << nl;
    cout << dq.back() << nl;
    
    return 0;
}