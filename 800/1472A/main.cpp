#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--)
    {
        long long w, h, n;
        cin>>w>>h>>n;

        long long cnt = 1;
        while(h%2 == 0) 
        {
            cnt *= 2;
            h /= 2;
        }

        while(w%2 == 0) 
        {
            cnt *= 2;
            w /= 2;
        }

        cout<<(cnt >= n ? "YES" : "NO")<<'\n';
    }

    return 0;
}