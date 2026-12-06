#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--)
    {
        int l, r, d, u;
        cin>>l>>r>>d>>u;

        if((l+d == r+u) && (l+u == r+d) && (l+r == u+d))
            cout<<"YES\n";
        else
            cout<<"NO\n";
    }

    return 0;
}