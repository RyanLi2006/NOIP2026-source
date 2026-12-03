#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,x,y) for(i=x;i<=y;i++)
#define rF(i,x,y) for(i=x;i>=y;i--)
const int N=5e5+5;
int C,n,q,a[N],x[N],s[N];
struct Node
{
    int s[N][22];
    void build()
    {
        int i,j;
        F(j,1,20) F(i,1,n-(1<<j)+1) s[i][j]=max(s[i][j-1],s[i+(1<<j-1)][j-1]);
        return;
    }
    int query(int l,int r) 
    {
        if(r<l) return 0;
        int len=__lg(r-l+1);
        return max(s[l][len],s[r-(1<<len)+1][len]);
    }
}S,T;
bool check(int l,int x,int k) {return S.query(l,x)>k;}
bool check2(int r,int x,int k) {return T.query(x,r)>k;}
void solve()
{
    cin>>n>>q;
    int i;
    F(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];
    F(i,1,n) cin>>x[i];
    F(i,1,n) S.s[i][0]=a[i]-s[i-1],T.s[i][0]=a[i]+s[i];
    S.build(),T.build();
    while(q--)
    {
        int b,y,R;
        cin>>b>>y>>R;
        int nwl=lower_bound(x+1,x+n+1,y)-x-1,nwr=nwl+1;
        while(1)
        {
            if(y>=x[n]) break;
            int tmp=nwr;
            while(nwr<=n&&a[nwr]<=s[nwr-1]-s[tmp-1]+b) nwr++;
            if(R<x[nwr-1]-y) 
            {
                nwr=upper_bound(x+1,x+n+1,R+y)-x-1;
                b+=s[nwr]-s[tmp-1];
                break;
            }
            if(tmp!=nwr) R-=x[nwr-1]-y,y=x[nwr-1],b+=s[nwr-1]-s[tmp-1];
            if(nwr>n) break;
            if(y<=x[1]) break;
            // cerr<<nwl<<' '<<nwr<<' '<<R<<'\n';
            int ttmp=nwl;
            while(nwl&&a[nwl]<=s[ttmp]-s[nwl]+b) nwl--;
            if(R<y-x[nwl+1]) 
            {
                nwl=lower_bound(x+1,x+n+1,y-R)-x;
                b+=s[tmp]-s[nwl-1];
                break;
            }
            if(ttmp!=nwl) R-=y-x[nwl+1],y=x[nwl+1],b+=s[ttmp]-s[nwl];
            // cerr<<nwl<<' '<<nwr<<' '<<R<<'\n';
            if(!nwl) break;
            if(tmp==nwr&&ttmp==nwl) break;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
    return;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0),cin.tie(0);
    int T=1;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}