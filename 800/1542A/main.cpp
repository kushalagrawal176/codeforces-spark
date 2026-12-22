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

        n = n*2;

        int odd = 0;
        int even = 0;

        while(n--)
        {
            int x;
            cin>>x;

            if(x%2 == 0)
                even++;
            else
                odd++;
        }

        cout<<((even == odd) ? "YES" : "NO")<<endl;
    }

    return 0;
}