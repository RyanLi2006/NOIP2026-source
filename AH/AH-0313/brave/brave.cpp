#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll n,q;
ll a[N],x[N];
ll sum[N],sum2[N];
ll b,y,r;
ll L,R;
ll pw[25],lg[N];
ll l1,r1;
struct ST{
    ll st[N][25];
    void build(){
        ll len=2;
        for(ll j=1;j<=20;j++){
            for(ll i=1;i+len-1<=n;i++){
                st[i][j]=max(st[i][j-1],st[i+len/2][j-1]);
            }
            len<<=1;
        }
    }
    ll ask(ll l,ll r){
        ll len=r-l+1;
        return max(st[l][lg[len]],st[r-pw[lg[len]]+1][lg[len]]);
    }
}f,g;
void sol(){
    cin>>b>>y>>r;
    R=upper_bound(x+1,x+n+1,y)-x;
    L=R-1;
    bool flag=1;
    ll cnt=0;
    while(1){
        if(flag){
            if(R>n) break;
            if(x[R]-y>r) break;
            r-=(x[R]-y);
            y=x[R];
            if(b<a[R]){
                flag=0;
                cnt++;
                if(cnt==2) break;
                continue;
            }
            cnt=0;
            l1=R,r1=n;
            while(l1<r1){
                ll mid=l1+r1+1>>1;
                if(f.ask(R,mid)<=b-sum[R-1]){
                    l1=mid;
                }else{
                    r1=mid-1;
                }
            }
            if(l1+1>n||x[l1+1]-y>r){
                l1=R,r1=n;
                while(l1<r1){
                    ll mid=l1+r1+1>>1;
                    if(x[mid]-y<=r){
                        l1=mid;
                    }else{
                        r1=mid-1;
                    }
                }
                b+=sum[l1]-sum[R-1];
                break;
            }
            b+=sum[l1]-sum[R-1];
            R=l1+1;
            r-=(x[R]-y);
            y=x[R];
            flag=0;
        }else{
            if(L<1) break;
            if(y-x[L]>r) break;
            r-=(y-x[L]);
            y=x[L];
            if(b<a[L]){
                flag=1;
                cnt++;
                if(cnt==2) break;
                continue;
            }
            cnt=0;
            l1=1,r1=L;
            while(l1<r1){
                ll mid=l1+r1>>1;
                if(g.ask(mid,L)<=b-sum2[L+1]){
                    r1=mid;
                }else{
                    l1=mid+1;
                }
            }
            if(l1-1<1||y-x[l1-1]>r){
                l1=1,r1=L;
                while(l1<r1){
                    ll mid=l1+r1>>1;
                    if(y-x[mid]<=r){
                        r1=mid;
                    }else{
                        l1=mid+1;
                    }
                }
                b+=sum[L]-sum[l1-1];
                break;
            }
            b+=sum[L]-sum[l1-1];
            L=l1-1;
            r-=(y-x[L]);
            y=x[L];
            flag=1;
        }
    }
    cout<<b<<" ";
}
void solve(){
    cin>>n>>q;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
    }
    for(ll i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
        f.st[i][0]=a[i]-sum[i-1];
    }
    for(ll i=n;i>=1;i--){
        sum2[i]=sum2[i+1]+a[i];
        g.st[i][0]=a[i]-sum2[i+1];
    }
    f.build();
    g.build();
    for(ll i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        sol();
    }
    cout<<"\n";
    for(ll i=1;i<=n;i++) sum[i]=sum2[i]=0;
}
ll C,T;
void init(){
    pw[0]=1;
    for(ll i=1;i<=20;i++){
        pw[i]=pw[i-1]*2;
    }
    for(ll i=0;i<=20;i++){
        if(pw[i]<=5e5) lg[pw[i]]=i;
    }
    for(ll i=1;i<=5e5;i++){
        lg[i]=max(lg[i-1],lg[i]);
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    init();
    cin>>C>>T;
    while(T--) solve();
    return 0;
}
