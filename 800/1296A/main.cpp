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

        int odd = 0;
        for(int i=0; i<n; i++)
        {
            int x;
            cin>>x;

            if(abs(x) % 2 == 1)
                odd++;
        }

        if(odd == 0 || (odd == n && n % 2 == 0))
            cout<<"NO\n";
        else
            cout<<"YES\n";
    }

    return 0;
}