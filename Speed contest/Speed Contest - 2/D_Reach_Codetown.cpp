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

    string town = "CODETOWN";

    while (t--)
    {
        string s;
        cin >> s;
        bool possible = true;

        for (int i = 0; i < 8; i++)
        {
            bool Vowel = (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U');
            bool town_Vowel = (town[i] == 'A' || town[i] == 'E' || town[i] == 'I' || town[i] == 'O' || town[i] == 'U');

            if (Vowel != town_Vowel)
            {
                possible = false;
                break;
            }
        }

        if(possible)
            cout << "YES" << nl;
        else
            cout << "NO" << nl;
    }

    return 0;
}