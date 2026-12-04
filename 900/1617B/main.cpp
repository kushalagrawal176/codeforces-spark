#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--) 
    {
        long long n;
        cin>>n;

        // Check if n is even or odd
        // If even, print (n/2) (n/2-1) 1
        // because (n/2) + (n/2-1) + 1 = n
        if(n%2 == 0)
            cout<<(n/2)<<" "<<(n/2-1)<<" "<<1<<"\n";
        else 
        {
            long long mid = n / 2;
            if(mid % 2 == 0)
                cout<<(mid-1)<<" "<<(mid+1)<<" "<<1<<"\n";
            else
                cout<<(mid-2)<<" "<<(mid+2)<<" "<<1<<"\n";
        }
    }

    return 0;
}