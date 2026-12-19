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

        long long num = 1;
        long long cnt = 0;

        while(n >= num) 
        {
            cnt += min(9LL, n / num);
            num = num * 10 + 1;
        }

        cout<<cnt<<'\n';
    }

    return 0;
}