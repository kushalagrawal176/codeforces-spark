#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--) 
    {
        int n;
        int a;
        cin>>n>>a;

        bool flag = true;
        for(int i=1; i<n; i++) 
        {
            int ele;
            cin>>ele;

            // Check if the parity of the current element matches the previous element
            if(ele%2 != a%2)
                flag = false;

            // Update the previous element
            a = ele;
        }

        cout<<(flag ? "YES" : "NO")<<"\n";
    }

    return 0;
}