#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, s;
        cin >> n >> s;
        int a[n];
        for (int i = 0; i < n; i++)
            cin >> a[i];

        int is_possible = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                for (int k = j + 1; k < n; k++)
                {
                    int posi_sum = a[i] + a[j] + a[k];
                    // cout << posi_sum << ":"<< s;
                    if (posi_sum == s)
                    {
                        is_possible = 1;
                    }
                    // cout << a[i] << a[j] << a[k] << endl;
                }
            }
        }
        cout << (is_possible ? "YES" : "NO") << "\n";
    }
    return 0;
}