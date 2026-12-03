#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        int n,q;
        cin>>n>>q;
        cout<<2*abs(n-q)<<" ";
    }
    return 0;
}
