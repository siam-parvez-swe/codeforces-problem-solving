#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        int arr[n];

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        for (int i = 1; i < n; i++)
        {
            int sum;
            int temp;
            for (int j = 2; j < n; j++)
            {
                sum = arr[i] + arr[j] + j - i;

                temp = sum;
                sum = min(sum, temp);
                // cout << sum << endl;
            }
            cout << sum;
            break;
        }
    }

    return 0;
}