#include<bits/stdc++.h>
#define ll long long
#define pii pair<ll,ll>
#define db double
using namespace std;
const ll mx=5e5+5;
ll n,q,s[mx],a[mx],x[mx],dp[20][mx],lg[mx],f[20][mx];
inline ll ST(ll l,ll r){
    ll p=lg[r-l+1];
    return max(dp[p][l],dp[p][r-(1<<p)+1]);
}
inline ll ST2(ll l,ll r){
    ll p=lg[r-l+1];
    return max(f[p][l],f[p][r-(1<<p)+1]);
}ll ctt=0;
inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],dp[0][i]=a[i]+s[i],f[0][i]=a[i]-s[i-1];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=lg[n];i++)
        for(int j=1;j+(1<<i)-1<=n;j++)
            dp[i][j]=max(dp[i-1][j],dp[i-1][j+(1<<(i-1))]),
            f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
    
    while(q--){
        ll b,y,r,nr,nl,nt=0,opt=1,cnt=0;
        cin>>b>>y>>r;
        if(x[n]<y){cout<<b<<" ";continue;}
        nr=lower_bound(x+1,x+n+1,y)-x;
        nl=nr-1;
        while(r){
            if(cnt>=2)break;
            if(opt){
                if(x[nr]-y+nt>r)break;
                ll val=b-s[nr-1],ans=-1;
                int L=nr,R=n;
                while(L<=R){
                    int mid=(L+R)>>1;
                    if(val>=ST2(nr,mid)&&x[mid]-y+nt<=r)ans=mid,L=mid+1;
                    else R=mid-1;
                    ctt++;
                }if(ans==-1){
                    nt+=x[nr]-y;
                    y=x[nr];cnt++;
                }else if(ans==n){
                    b+=(s[n]-s[nr-1]);
                    break;
                }else{
                    nt+=(x[ans]-y);
                    y=x[ans];
                    b+=(s[ans]-s[nr-1]);
                    nr=ans+1;
                    if(x[nr]-y+nt>r)break;
                    nt+=(x[nr]-y);
                    y=x[nr];
                }
                opt=0;
            }else{
                if(y-x[nl]+nt>r)break;
                ll val=b+s[nl],ans=-1;
                int L=1,R=nl;
                while(L<=R){
                    int mid=(L+R)>>1;
                    if(val>=ST(mid,R)&&y-x[mid]+nt<=r)ans=mid,R=mid-1;
                    else L=mid+1;
                    ctt++;
                }if(ans==-1){
                    nt+=y-x[nl];
                    y=x[nl];cnt++;
                }else if(ans==1){
                    b+=s[nl];
                    break;
                }else{
                    nt+=(y-x[ans]);
                    y=x[ans];
                    b+=(s[nl]-s[ans-1]);
                    nl=ans-1;
                    if(y-x[nl]+nt>r)break;
                    nt+=(y-x[nl]);
                    y=x[nl];
                }opt=1;
            }
        }cout<<b<<" ";
    }cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;lg[0]=-1;
    for(int i=1;i<=500000;i++)lg[i]=lg[i>>1]+1;
    while(T--){
        solve();
    }
    return 0;
}
//milky is cute!!!9:50