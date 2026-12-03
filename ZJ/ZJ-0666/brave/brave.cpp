#include<bits/stdc++.h>
using namespace std;
#define int long long
//constexpr int maxn=2e9+10;
constexpr int maxm=5e5+10;
constexpr int N=1e4;
int c,t;
int xy[maxm],fxy[maxm];
int a[maxm],x[maxm];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        memset(xy,0,sizeof(xy));
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        for(int i=1;i<=n;++i)
        {
            if(x[i]<0)xy[0-x[i]]=a[i];
            else xy[N+x[i]]=a[i];
        }
        while(q--)
        {
            for(int i=1;i<=2*N;++i)fxy[i]=xy[i];
            int b,y,r;
            cin>>b>>y>>r;
            int tmp=1;
            while(r--)
            {
                if(b>=fxy[y+tmp])
                {
                    b+=fxy[y+tmp];
                    fxy[y+tmp]=0;
                    y+=tmp;
                }
                else tmp=0-tmp;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}