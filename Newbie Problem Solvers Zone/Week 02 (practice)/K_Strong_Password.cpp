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
        string s;
        cin >> s;

        int flag = 0;
        for (int i = 0; i < (int)s.size() - 1; i++)
        {
            if (s[i] == s[i + 1])
            {
                char c;
                if (s[i] == 'a')
                    c = 'b';
                else
                    c = 'a';

                s.insert(s.begin() + i + 1, c);
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        {
            char c;
            if (s[0] == 'a')
                c = 'b';
            else
                c = 'a';

            s.insert(s.begin(), c);
        }

        cout << s << nl;
    }

return 0;
}