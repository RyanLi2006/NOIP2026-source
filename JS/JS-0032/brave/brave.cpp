#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,Q,T,n,a[500005],b[500005],sum[500005],maxn,g[500005];
ll solve(ll x,ll y,ll t){
    ll l=0,r=n+1,flag=1;
    while(l+1<r){
        int mid=(l+r)/2;
        if(b[mid]<y) l=mid;
        else r=mid;
    }
    while(t){
        if(flag==1&&r==n+1) break;
        if(flag==0&&l==0) break;
        if(x<a[l]&&x<a[r]) break;
        if(flag){
            if(b[r]-y>t) break;
            t-=b[r]-y;y=b[r];
            if(x>=a[r]){
                x+=a[r];
                r++;
            }
            else flag=0;
        }
        else{
            if(y-b[l]>t) break;
            t-=y-b[l];y=b[l];
            if(x>=a[l]){
                x+=a[l];
                l--;
            }
            else flag=1;
        }
        if(x>=maxn) break;
    }
    if(x<30) return x;
    if(maxn==30){
        if(flag==1){
            ll tmp=r-1;
            l=r-1;r=n+1;
            while(l+1<r){
                int mid=(l+r)/2;
                if(b[mid]-y<=t) l=mid;
                else r=mid;
            }
            x+=sum[l]-sum[tmp];
        }
        else{
            ll tmp=l;
            r=l+1;l=0;
            while(l+1<r){
                int mid=(l+r)/2;
                if(y-b[mid]<=t) r=mid;
                else l=mid;
            }
            x+=sum[tmp]-sum[r-1];
        }
    }
    return x;
}
ll solve2(ll x,ll y,ll t){
    ll l=0,r=n+1,tmp;
    while(l+1<r){
        int mid=(l+r)/2;
        if(b[mid]-y<=t) l=mid;
        else r=mid;
    }
    tmp=l;
   // cout<<l<<" "<<b[l]-y<<" "<<t<<" "<<"\n";
    l=0;r=n+1;
    while(l+1<r){
        int mid=(l+r)/2;
        if(g[mid]>x) r=mid;
        else l=mid;
    }
    //cout<<sum[tmp]<<" "<<sum[l]<<"\n";
    //cout<<l<<" "<<g[l]<<" "<<sum[l]<<" "<<x<<"\n";
    tmp=min(tmp,l);
    return x+sum[tmp];
}
int main(){
    ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>b[i];
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
       // return 0;
        for(int i=1;i<=n;i++){
            g[i]=g[i-1];
            g[i]=max(g[i],a[i]-sum[i-1]);
           // cout<<g[i]<<" ";
        }
        maxn=1e18;
        if(c<=9){
            for(int i=1;i<=Q;i++){
                ll x,y,t;
                cin>>x>>y>>t;
                cout<<solve(x,y,t)<<" ";
            }
        }
        else if(10<=c&&c<=12){
            maxn=30;
            for(int i=1;i<=Q;i++){
                ll x,y,t;
                cin>>x>>y>>t;
                cout<<solve(x,y,t)<<" ";
            }
        }
        else if(15<=c<=17){
            for(int i=1;i<=Q;i++){
                ll x,y,t;
                cin>>x>>y>>t;
                cout<<solve2(x,y,t)<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
/*
0 2
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
