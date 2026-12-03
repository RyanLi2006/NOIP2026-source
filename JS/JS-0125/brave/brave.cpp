#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=6e5+5;
int n,q,a[maxn],x[maxn],s[maxn],g[maxn],h[maxn];
void solve1()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--)
    {
        int b,y,r; cin>>b>>y>>r;
        int id=upper_bound(x+1,x+n+1,y)-x;
        int L=id-1,R=id,d=1,con=0;
        while(r)
        {
//            cout<<L<<' '<<R<<' ';
            int nxt;
            if(d==1) nxt=R;
            else nxt=L;
//            cout<<nxt<<'\n';
            if(nxt>n||nxt<1) break;
            r-=abs(x[nxt]-y);
            if(r<0) break;
            y=x[nxt];
            if(b>=a[nxt])
            {
                b+=a[nxt];
                if(d==1) R++;
                else L--;
                con=0;
            }
            else
            {
                d^=1;
                con++;
                if(con>=2) break;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
//void solveC()
//{
//    cin>>n>>q;
//    for(int i=1;i<=n;i++) cin>>a[i];
//    for(int i=1;i<=n;i++) cin>>x[i];
//    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
////    for(int i=1;i<=n;i++) g[i]=s[i-1]-a[i];
////    h[0]=-1e18;
////    for(int i=1;i<=n;i++) h[i]=max(h[i-1],g[i]);
//    while(q--)
//    {
//        int b,y,r; cin>>b>>y>>r;
//        int t=y+r,b1,b2;
//        if(t>=x[n]) b1=n;
//        else b1=upper_bound(x+1,x+n+1,t)-x-1;
//        for(int i=1;i<=n;i++)
//        {
//            if(b+s[i-1]<a[i])
//            {
//                b2=i-1;
//                break;
//            }
//        }
//        cout<<b+s[min(b1,b2)]<<' ';
//    }
//    cout<<'\n';
//}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,tt; cin>>c>>tt;
    while(tt--) solve1();
    return 0;
}
