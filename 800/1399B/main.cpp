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

        vector<long long> a(n), b(n);
        long long ma = LLONG_MAX;
        long long mb = LLONG_MAX;

        for(int i=0; i<n; i++) 
        {
            cin>>a[i];
            ma = min(ma, a[i]);
        }

        for(int i=0; i<n; i++) 
        {
            cin>>b[i];
            mb = min(mb, b[i]);
        }

        long long ans = 0;
        for(int i=0; i<n; i++)
            ans += max(a[i] - ma, b[i] - mb);

        cout<<ans<<'\n';
    }

    return 0;
}