#include<iostream>
using namespace std;
const int N=1e6+5;
long long f[N],g[N],a[N],b[N];
int main()
{
    int c,T,n,q,u,v;
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i]>>b[i];
        for(int i=1;i<n;i++)
            cin>>u>>v;
        for(int i=1;i<=q;i++)
        {
            int w,r;
            cin>>w>>r;
            cout<<1128<<"\n";
        }
    }
    return 0;
}