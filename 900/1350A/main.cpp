#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--) 
    {
        long long n, k;
        cin>>n>>k;

        long long f = n;
        for(long long i=2; i*i<=n; i++) 
        {
            if(n%i == 0) 
            {
                f = i;
                break;
            }
        }

        long long ans = n + f + 2 * (k - 1);
        cout<<ans<<'\n';
    }

    return 0;
}