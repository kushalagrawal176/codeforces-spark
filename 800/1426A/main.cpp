#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;

    while(t--)
    {
        int n, x;
        cin>>n>>x;

        // If there are 2 or fewer elements, only 1 operation is needed
        if(n <= 2)
            cout<<1<<endl;
        else
            cout<<1 + (n - 2 + x - 1) / x<<endl;
    }

    return 0;
}