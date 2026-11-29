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

        vector<long long> a(n);

        long long sum = 0;
        bool flag = true;

        for(int i=0; i<n; i++) 
        {
            cin>>a[i];
            sum += a[i]-i;

            if(sum < 0)
                flag = false;
        }

        cout<<(flag ? "YES" : "NO")<<'\n';
    }

    return 0;
}