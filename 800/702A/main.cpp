#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int prev;
    cin>>prev;

    int maxLen = 1;
    int len = 1;

    while(--n)
    {
        int ele;
        cin>>ele;

        if(ele > prev)
            len++;
        else
        {
            maxLen = max(maxLen, len);
            len = 1;
        }

        prev = ele;
    }

    cout<<max(maxLen, len)<<endl;

    return 0;
}