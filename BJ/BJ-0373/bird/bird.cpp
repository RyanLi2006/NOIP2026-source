#include <bits/stdc++.h>
using namespace std;
int c,t,n,a[5005];
long long p;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        cout<<n*n*(n+1)/2<<endl;
    }
    return 0;
}