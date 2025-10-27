#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;

    vector<int> freq(26, 0);
    for (char c : s)
        freq[c - 'A']++;

    int oddCount = 0;
    char oddChar = 0;
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] % 2 != 0)
        {
            oddCount++;
            oddChar = i + 'A';
        }
    }

    if (oddCount > 1)
    {
        cout << "NO SOLUTION" << nl;
        return 0;
    }

    string half = "";
    for (int i = 0; i < 26; i++)
    {
        half += string(freq[i] / 2, i + 'A');
    }

    string result = half;
    if (oddCount == 1)
        result += oddChar;
    string rev = half;
    reverse(rev.begin(), rev.end());
    result += rev;

    cout << result << nl;
    return 0;
}
