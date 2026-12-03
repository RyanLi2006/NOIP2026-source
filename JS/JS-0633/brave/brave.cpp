#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
using ll=long long;
const ll inf=1e18;
ll ct,T,n,q,a[N],x[N],s[N],f[N][20],lg[N],ff[N][20],fx;
ll query(ll l,ll r){
    if(l>r) return -inf;
    ll len=lg[r-l+1];
    return max(f[l][len],f[r-(1<<len)+1][len]);
}
ll q2(ll l,ll r){
    if(l>r) return -inf;
    ll len=lg[r-l+1];
    return max(ff[l][len],ff[r-(1<<len)+1][len]);
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>ct>>T;
    while(T--){
        cin>>n>>q;lg[0]=-1;
        for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],f[i][0]=a[i]-s[i-1];
        for(int i=1;i<=n;i++) cin>>x[i],lg[i]=lg[i>>1]+1,ff[i][0]=a[i]-s[n]+s[i];
        for(int t=1;t<20;t++){
            for(int i=1;i<=n-(1<<t)+1;i++) f[i][t]=max(f[i][t-1],f[i+(1<<(t-1))][t-1]),ff[i][t]=max(ff[i][t-1],ff[i+(1<<(t-1))][t-1]);
        }
        while(q--){
            ll b,y,r,p,ti,l,pr,pl;cin>>b>>y>>ti;p=lower_bound(x+1,x+1+n,y)-x;
            if(ct<=9){
                if(x[p]-y>ti){cout<<b<<" ";continue;}l=p;r=p-1;ti+=y-x[p];fx=1;ll now=x[p];
                while(((l>1&&a[l-1]<=b)||(r<n&&a[r+1]<=b))&&ti>=0){
                    if(fx){
                        if(r+1>n) break;
                        ti+=now-x[r+1];
                        if(ti<0) break;
                        now=x[r+1];
                        if(a[r+1]>b) fx=0,ti+=x[l]-now,now=x[l];
                        else b+=a[++r];
                    }else{
                        if(l-1<1) break;
                        ti+=x[l-1]-now;
                        if(ti<0) break;
                        now=x[l-1];
                        if(a[l-1]>b) fx=1,ti+=now-x[r],now=x[r];
                        else b+=a[--l];
                    }
                }
                cout<<b<<' ';
            }else{
                pr=upper_bound(x+1,x+1+n,y+ti)-x-1;
                if(query(p,pr)+s[p-1]<=b){b+=s[pr]-s[p-1];cout<<b<<' ';continue;}
                l=p;r=pr;
                while(l<=r){
                    ll mid=(l+r)>>1;
                    if(query(p,mid)+s[p-1]>b) r=mid-1;
                    else l=mid+1;
                }
                b+=s[r]-s[p-1];
                if(2ll*(x[r+1]-y)>=ti){cout<<b<<' ';continue;}
                ti-=2ll*(x[r+1]-y);l=1;r=p;
                while(l<=r){
                    ll mid=(l+r)>>1;
                    if(y-ti<=x[mid]) r=mid-1;
                    else l=mid+1;
                }
                pl=r+1;l=pl;r=p-1;
                while(l<=r){
                    ll mid=(l+r)>>1;
                    if(q2(mid,p-1)+s[n]-s[p-1]>b) l=mid+1;
                    else r=mid-1;
                }
                if(pl>l-1) b+=s[p-1]-s[pl-1],cout<<b<<' ';
                else b+=s[p-1]-s[l-1],cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}