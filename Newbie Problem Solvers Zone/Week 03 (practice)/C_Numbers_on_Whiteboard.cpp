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
        priority_queue<int> pq;
        for(int i=1; i<=n; i++)
            pq.push(i);
        
        vector<pair<int,int>> p;
        while(pq.size() > 1)
        {
            double a = pq.top();
            pq.pop();
            double b = pq.top();
            pq.pop();
            int avrg = ceil((a+b)/2);
            pq.push(avrg);
            p.push_back({a,b});
        }
        cout << pq.top() << nl;
        for(auto [a,b] : p)
            cout << a << " " << b << nl;
    }
    
    return 0;
}