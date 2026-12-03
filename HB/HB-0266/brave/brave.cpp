#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
int a[500005];
int x[500005];
int nxt[500005];
int fr[500005];
int tt[500005];
bool flag[3];
void solve1(int b,int y,int r){
    int p=lower_bound(x+1,x+n+1,y)-x;

    int o=1;
    int e=0;
    flag[1]=flag[2]=0;
    while(1){
     //       cout<<p<<' '<<e<<' '<<b<<'\n';
        if(p==n+1||p==0){
            cout<<b<<' ';
            return ;
        }
        if(flag[1]==flag[2]&&flag[1]==1){
            cout<<b<<' ';
            return ;
        }
        int m=abs(x[p]-y);
        if(e+m>r){
            cout<<b<<' ';
            return ;
        }
        e+=m;
        y=x[p];
        if(a[p]<=b){
            flag[o]=flag[3-o]=0;
            b+=a[p];
            nxt[fr[p]]=nxt[p];
            fr[nxt[p]]=fr[p];
            if(o==1)p=nxt[p];
            else p=fr[p];
        }
        else {
            flag[o]=1;
            o=3-o;
            if(o==1)p=nxt[p];
            else p=fr[p];
        }
    }
}
void solve2(int b,int y,int r){
    int p=upper_bound(nxt+1,nxt+n+1,b)-nxt;
    p--;
    int o=upper_bound(tt+1,tt+n+1,r-(x[1]-y))-tt;
    o--;
    cout<<b+fr[min(p,o)]<<' ';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        if(15<=c&&c<=17){
            for(int i=1;i<=n;i++)fr[i]=a[i]+fr[i-1];
            for(int i=1;i<=n;i++)nxt[i]=a[i]-fr[i-1];
            for(int i=1;i<=n;i++)nxt[i]=max(nxt[i],nxt[i-1]);
            for(int i=2;i<=n;i++)tt[i]=tt[i-1]+x[i]-x[i-1];
            while(q--){
                int b,y,r;
                cin>>b>>y>>r;
                if(y>x[n]){
                    cout<<b<<' ';
                    continue ;
                }
                solve2(b,y,r);
            }
        }
        else {
            while(q--){
                int b,y,r;
                cin>>b>>y>>r;
                if(y>x[n]){
                    cout<<b<<' ';
                    continue ;
                }
                for(int i=1;i<=n;i++)nxt[i]=i+1,fr[i]=i-1;
                solve1(b,y,r);
            }
        }
        cout<<'\n';
    }
    return 0;
}
