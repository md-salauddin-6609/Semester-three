#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n;
    cin >> n;
    deque<ll> dq;

    bool rev = false;
    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        if (!rev)
            dq.push_back(x);
        else
            dq.push_front(x);
        rev = !rev;
    }

    if (rev)
        reverse(dq.begin(), dq.end());

    for (auto val : dq)
        cout << val << " ";
    cout << nl;

    return 0;
}
