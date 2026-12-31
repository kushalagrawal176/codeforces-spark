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

        int freq[n+1] = {0};
        int ele = -1;

        for(int i=0; i<n; i++)
        {
            int a;
            cin>>a;

            freq[a]++;

            if(freq[a] >= 3)
                ele = a;
        }

        cout<<ele<<endl;
    }

    return 0;
}