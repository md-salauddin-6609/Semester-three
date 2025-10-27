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
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];
        int m;
        cin >> m;
        while (m--)
        {
            string s;
            cin >> s;

            if (s.size() != n)
            {
                cout << "NO" << nl;
                continue;
            }
            map<int, char> num_to_char;
            map<char, int> char_to_num;
            for (int i = 0; i < n; i++)
            {
                num_to_char[v[i]] = s[i];
                char_to_num[s[i]] = v[i];
            }
            
            bool flag = true;
            for (int i = 0; i < n; i++)
            {
                int num = v[i];
                char c = s[i];
                if (num_to_char[num] != c || char_to_num[c] != num)
                {
                    flag = false;
                    break;
                }
            }
            if (flag)
                cout << "YES" << nl;
            else
                cout << "NO" << nl;
        }
    }

    return 0;
}