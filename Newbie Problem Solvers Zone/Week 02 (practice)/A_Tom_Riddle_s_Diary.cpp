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
    vector<string> names;

    for (int i = 0; i < n; i++)
    {
        string name;
        cin >> name;
        int flag = 1;

        for (auto first_name : names)
        {
            if (first_name == name)
            {
                flag = 0;
                break;
            }
        }

        if (flag == 0)
            cout << "YES" << nl;
        else
        {
            cout << "NO" << nl;
            names.push_back(name);
        }
    }

    return 0;
}