#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define d(x) cout<<"# "<<x<<" ";
ll n,q,a[500005],p[500005];
bitset<500005> vis;
ll sum[200005],mx[200005],sm[200005];
void solve(){
    cin>>n>>q;
    ll mx=0;
    for(ll i=1;i<=n;++i){
        cin>>a[i];
        mx=max(mx,a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    p[n+1]=0x3f3f3f3f3f3f3f3f,p[0]=-p[n+1];
    sum[n+1]=sum[n];
    for(ll i=1;i<=n;++i){
        cin>>p[i];
    }
    while(q--){
        ll b,y,r,op=1;
        cin>>b>>y>>r;
        ll lp=lower_bound(p,p+n+2,y)-p-1,rp=upper_bound(p,p+n+2,y)-p;
        while(r>=0){
            ll rem;
            if(b>=mx){
                if(op==1){
                    ll l_=rp-1,r_=n,ans=l_;
                    while(l_<=r_){
                        ll mid=(l_+r_)>>1ll;
                        if(p[mid]-y<=r) ans=mid,l_=mid+1;
                        else r_=mid-1;
                    }
                    b+=sum[ans]-sum[rp-1];
                }
                else{
                    ll l_=1,r_=lp+1,ans=r_;
                    while(l_<=r_){
                        ll mid=(l_+r_)>>1ll;
                        if(y-p[mid]<=r) ans=mid,r_=mid-1;
                        else l_=mid+1;
                    }
                    b+=sum[lp]-sum[ans-1];
                }
                break;
            }
            if(op==1){
                rem=p[rp]-y;
                if(rem>r) break;
                r-=rem,y=p[rp];
                if(a[rp]>b){
                    op=-op;
                    if(vis[rp]) break;
                    vis[rp]=1;
                }
                else vis[rp]=1,b+=a[rp],rp++;
            }
            else{
                rem=y-p[lp];
                if(rem>r) break;
                r-=rem,y=p[lp];
                if(a[lp]>b){
                    op=-op;
                    if(vis[lp]) break;
                    vis[lp]=1;
                }
                else vis[lp]=1,b+=a[lp],lp--;
            }
        }
        for(int i=lp;i<=rp;++i){
            vis[i]=0;
        }
        cout<<b;
        if(q) cout<<" ";
    }
    cout<<endl;
}
void solvec(){
    cin>>n>>q;
    for(ll i=1;i<=n;++i){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        sm[i]=a[i]-sum[i-1];
        mx[i]=max(sm[i],mx[i-1]);
    }
    sum[n+1]=sum[n],mx[n+1]=mx[n];
    for(ll i=1;i<=n;++i){
        cin>>p[i];
    }
    while(q--){
        ll b,y,r,op=1;
        cin>>b>>y>>r;
        ll R1=upper_bound(p+1,p+n+1,y+r)-p-1,R2=upper_bound(mx+1,mx+n+1,b)-mx-1;
        cout<<min(sum[R1],sum[R2])+b;
        if(q) cout<<" ";
    }
    cout<<endl;
}
int main(){
    ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        if(c<=17&&c>=15) solvec();
        else solve();
    }
}
