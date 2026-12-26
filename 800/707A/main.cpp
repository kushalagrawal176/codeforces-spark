#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin>>n>>m;

    int cnt = 0;

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            char ch;
            cin>>ch;

            if(ch == 'B' || ch == 'W' || ch == 'G')
                cnt++;
        }
    }

    cout<<(cnt == n*m ? "#Black&White" : "#Color");

    return 0;
}