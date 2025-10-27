#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,q;
    cin >> n >> q;
    multiset<int> ml;
    for(int i=0; i<n;i++)
    {
        int x;
        cin >> x;
        ml.insert(x);
    }
    while(q--)
    {
        int x;
        cin >> x;
        if(x==0)
        {
            int y;
            cin >> y;
            ml.insert(y);
        }
        else if(x==1)
        {
            if(!ml.empty())
            {
                int minVal = *ml.begin();
                cout << minVal << nl;
                ml.erase(ml.find(minVal));
                
            }
        }
        else 
        {
            if(!ml.empty())
            {
                int maxVal = *ml.rbegin();
                cout << maxVal << nl;
                ml.erase(ml.find(maxVal));
            }
        }
    }
    
    return 0;
}