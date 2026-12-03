#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,ck=0,el,er,tl,tr,a[N],p[N],sum[N],psum[N],mxdt[N],dt[N],vis[N];
void calr(int &ed,int &k,int &b,int &pos){
    while(ed<=n){
        // cout<<ed<<"\n";
        if(p[ed]-pos<=k){
            k-=p[ed]-pos;
            pos=p[ed];
            if(b>=a[ed]){
                b+=a[ed];
                er=1;
            }
            else {
                tr=1;
                break;
            }
        }
        else {
            k=0;
            break;
        }
        ed++;
    }
    if(ed>n) er=0;
}
void call(int &ed,int &k,int &b,int &pos){
    while(ed>=1){
        if(pos-p[ed]<=k){
            k-=pos-p[ed];
            pos=p[ed];
            if(b>=a[ed]){
                b+=a[ed];
                el=1;
            }
            else {
                tl=1;
                break;
            }
        }
        else {
            k=0;
            break;
        }
        ed--;
    }
    if(ed<1) el=0;
}
void solve(){
    for(int i=1;i<=n;i++) {
        sum[i]=sum[i-1]+a[i];
        dt[i]=a[i]-sum[i-1];
        mxdt[i]=max(mxdt[i-1],dt[i]);
        // cout<<mxdt[i]<<" ";
        if(i>1) psum[i]=psum[i-1]+p[i]-p[i-1];
    }
    // cout<<"\n";
    while(q--){
        int b,y,k;
        cin>>b>>y>>k;
        k-=p[1]-y;
        int l1=upper_bound(mxdt+1,mxdt+1+n,b)-mxdt,l2=upper_bound(psum+1,psum+1+n,k)-psum;
        // cout<<l1<<" "<<l2<<" "<<b<<"\n";
        cout<<b+sum[min(l1,l2)-1]<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    for(int o=1;o<=T;o++){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>p[i];
        if(c>=15&&c<=17){
            solve();
            continue;
        }
        while(q--){
            int b,y,k;
            cin>>b>>y>>k;
            int r=upper_bound(p+1,p+1+n,y)-p,l=r-1;
            // cout<<l<<" "<<r<<" ";
            el=1,er=1;
            tl=1,tr=0;
            while(k&&(el||er)){
                el=0,er=0;
                if(tl) calr(r,k,b,y),tl=0;
                // cout<<b<<"\n";
                if(k==0) break;
                if(tr) call(l,k,b,y),tr=0;
                // cout<<b<<"\n";
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}