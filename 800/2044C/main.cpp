#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--)
    {
        int m, a, b, c;
        cin >> m >> a >> b >> c;

        // Calculate initial filled seats
        // Row 1
        int row1 = min(m, a);
        // Row 2
        int row2 = min(m, b);
        int cnt = row1 + row2;

        // Calculate remaining seats
        int rem_seats = (m - row1) + (m - row2);
        // row1 + row2 + min(remaining seats, c)
        cnt += min(rem_seats, c);

        cout << cnt << '\n';
    }

    return 0;
}