#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;

    while(t--) 
    {
        int n, a, b;
        cin>>n>>a>>b;

        // Calculate the minimum cost
        // Case 1: Buy all items individually
        // Case 2: Buy pairs of items and one individually if odd
        cout<<min(n * a, (n/2) * b + (n%2) * a)<<endl;
    }

    return 0;
}