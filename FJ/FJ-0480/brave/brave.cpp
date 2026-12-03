#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
const int N=5e5+5;
int n,q;
int d[N];
struct node{int a,x;}c[N];
struct qu{int b,y;i64 r;}e[N];
namespace sol{
    i64 ps[N],pst[20][N],ls[N],lst[20][N];
    void solve(){
        for(int i=1;i<=n;i++)ps[i]=ps[i-1]+c[i].a;
        for(int i=1;i<=n;i++)pst[0][i]=c[i].a-ps[i-1];
        for(int t=1;t<20;t++)
            for(int i=1;i+(1<<t)-1<=n;i++)
                pst[t][i]=max(pst[t-1][i],pst[t-1][i+(1<<(t-1))]);
        ls[n+1]=0;
        for(int i=n;i>=1;i--)ls[i]=ls[i+1]+c[i].a;
        for(int i=n;i>=1;i--)lst[0][i]=c[i].a-ls[i+1];
        for(int t=1;t<20;t++)
            for(int i=(1<<t);i<=n;i++)
                lst[t][i]=max(lst[t-1][i],lst[t-1][i-(1<<(t-1))]);
        for(int t=1;t<=q;t++){
            int L=lower_bound(d+1,d+n+1,e[t].y)-d-1,R=L+1,o=1;
            i64 ans=e[t].b,now=e[t].r,p=e[t].y;
            //cerr<<"qry:"<<t<<endl;
            while(1){
                //cerr<<L<<' '<<R<<' '<<now<<' '<<ans<<' '<<p<<endl;
                if((L<=0 || c[L].a>ans || p-d[L]>now) && (R>n ||c[R].a>ans || d[R]-p>now))break;
                if(o){
                    if(R>n || d[R]-p>now)break;
                    else now-=d[R]-p,p=d[R];
                    for(int i=19;i>=0;i--)
                        if(R+(1<<i)-1<=n && pst[i][R]+ps[R-1]<=ans && now>=d[R+(1<<i)-1]-p){
                            ans+=ps[R+(1<<i)-1]-ps[R-1];
                            R=R+(1<<i);
                            now-=(d[R]-p);
                            p=d[R];
                        }
                    if(R>n)break;
                    o^=1;
                }else{
                    if(L<=0 || p-d[L]>now)break;
                    else now-=p-d[L],p=d[L];
                    for(int i=19;i>=0;i--)
                        if(L-(1<<i)+1>0 && lst[i][L]+ls[L+1]<=ans && now>=p-d[L-(1<<i)+1]){
                            ans+=ls[L-(1<<i)+1]-ls[L+1];
                            L=L-(1<<i);
                            now-=(p-d[L]);
                            p=d[L];
                        }
                    if(L<=0)break;
                    o^=1;
                }
            }
            cout<<ans<<" \n"[t==q];
    	}
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int C,t;cin>>C>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>c[i].a;
        for(int i=1;i<=n;i++)cin>>c[i].x,d[i]=c[i].x;
        for(int i=1;i<=q;i++)cin>>e[i].b>>e[i].y>>e[i].r;
        sol::solve();
    }
}