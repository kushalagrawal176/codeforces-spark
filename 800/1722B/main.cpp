#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;

    while(t--)
    {
        int n;
        cin>>n;

        string a, b;
        cin>>a>>b;

        string same = "YES";

        for(int i=0; i<n; i++)
        {
            if(a[i] == b[i])
                continue;
            else if(a[i] == 'R' || b[i] == 'R')
            {
                same = "NO";
                break;
            }
        }

        cout<<same<<endl;
    }

    return 0;
}