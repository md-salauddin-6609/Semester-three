#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin >> n >> m;
    priority_queue<int> pq1;
    priority_queue<int,vector<int>,greater<int>> pq2;
    for(int i=0; i<n; i++)
    {
        int x;
        cin >> x;
        pq1.push(x);
    }
    for(int i=0; i<m; i++)
    {
        int x;
        cin >> x;
        pq2.push(x);
    }
    while(!pq1.empty())
    {
        int val = pq1.top();
        pq1.pop();
        pq2.push(val);
    }
    while(!pq2.empty())
    {
        cout << pq2.top() << " ";
        pq2.pop();
    }
    cout << nl;
    
    
    return 0;
}