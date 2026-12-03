#include <bits/stdc++.h>
using namespace std;
#define int long long

int c,t;

const int MAXN=5e5+10;

int n,q;
int a[MAXN],x[MAXN];

int pre[MAXN];
int need[MAXN];

void special()
{
    pre[0]=0;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i],pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++)
        cin>>x[i];
    need[0]=0;
    for(int i=1;i<=n;i++)
        need[i]=max(need[i-1],a[i]-pre[i-1]);
    need[n+1]=4e15;
    x[n+1]=4e15;
    x[0]=-4e15;
    int b,y,r;
    while(q--)
    {
        cin>>b>>y>>r;
        int R=upper_bound(x+1,x+n+1,y+r)-x-1;
        int O=upper_bound(need+1,need+n+1,b)-need-1;
        int E=min(R,O);
        cout<<pre[E]+b<<' ';
    }
    cout<<'\n';
}

void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        cin>>x[i];
    x[n+1]=4e15;
    x[0]=-4e15;
    int b,y,r;
    while(q--)
    {
        cin>>b>>y>>r;
        int L,R;
        L=lower_bound(x+1,x+n+1,y)-x;
        R=L-1;
        r+=y-x[R];
        bool ooo=1;
        while(r>=0&&ooo)
        {
            ooo=0;
            while(r>=x[R+1]-x[R]&&b>=a[R+1])
                r-=x[R+1]-x[R],R++,b+=a[R],ooo=1;
            r-=x[R+1]-x[R];
            r-=x[R+1]-x[L];
            if(r<0) break;
            while(r>=x[L]-x[L-1]&&b>=a[L-1])
                r-=x[L]-x[L-1],L--,b+=a[L],ooo=1;
            r-=x[L]-x[L-1];
            r-=x[R]-x[L-1];
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    if(c>=15&&c<=17)
    {
        while(t--)
            special();
        return 0;
    }
    while(t--)
        solve();
    return 0;

}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
