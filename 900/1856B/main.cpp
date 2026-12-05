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

        long long sum = 0;
        for(int i=0; i<n; i++)
        {
            long long a;
            cin>>a;

            if(a != 1)
                sum += a;
        }

        // Check if the sum of all elements except 1 is at least n
        if(sum >= n && n > 1)
            cout<<"YES\n";
        else
            cout<<"NO\n";
    }

    return 0;
}