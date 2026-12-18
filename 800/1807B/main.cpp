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

        long long a = 0; // sum of even elements
        long long b = 0; // sum of odd elements

        for(int i=0; i<n; i++)
        {
            long long x;
            cin>>x;

            if(x%2 == 0)
                a += x;
            else
                b += x;
        }

        if(a > b)
            cout<<"YES\n";
        else
            cout<<"NO\n";
    }

    return 0;
}