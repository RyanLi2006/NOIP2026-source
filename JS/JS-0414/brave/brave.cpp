#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=500005;
ll c,n,q,a[MAXN],x[MAXN],w[MAXN];
ll moni(ll att,ll pos,ll tim,ll f,ll lx,ll rx){
    ll nnp;
    if(a[lx]>att&&a[rx]>att){
        return att;
    }
    if(f==1){
        if(rx==n+1)return att;
        nnp=x[rx];
    }
    else{
        if(lx==0) return att;
        nnp=x[lx];
    }
    ll dis=nnp-x[pos];
    if(dis<0) dis*=-1;
    if(dis>tim){
        return att;
    }
    if(f==1){
        if(a[rx]>att){
            return moni(att,rx,tim-dis,-1,lx,rx);
        }
        else{
            return moni(att+a[rx],rx,tim-dis,1,lx,rx+1);
        }
    }
    if(f==-1){
        if(a[lx]>att){
            return moni(att,lx,tim-dis,1,lx,rx);
        }
        else{
            return moni(att+a[lx],lx,tim-dis,-1,lx-1,rx);
        }
    }
}
void solve(){
    cin>>n>>q;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
    }
    for(ll i=1;i<=n;i++){
        cin>>x[i];
    }
    for(ll i=1;i<=q;i++){
        ll b,y,r;
        ll llx,rrx;
        cin>>b>>y>>r;
        if(y>x[n]){
            cout<<b<<' ';
            continue;
        }
        ll lm=1,rr=n;
        while(lm<rr){
            ll mid=(lm+rr+1)>>1;
            if(x[mid]<=y){
                lm=mid;
            }
            else{
                rr=mid-1;
            }
        }
        llx=lm;
        rrx=lm+1;
        if(y<x[1]){
            llx=0;
            rrx=1;
        }
        cout<<moni(b,lm,r+y-x[lm],1,llx,rrx)<<' ';
    }
    cout<<endl;
}/*
ll moni2(ll att,ll pos,ll tim,ll f,ll lx,ll rx){
    ll nnp;
    if(att>=30){
        if(f==1){
            ll y=x[pos]+tim;
            if(y>=x[n]){
                return w[n]-w[rx-1]+att;
            }
            ll lm=1,rr=n;
            while(lm<rr){
                ll mid=(lm+rr+1)>>1;
                if(x[mid]<=y){
                    lm=mid;
                }
                else{
                    rr=mid-1;
                }
            }
            if(lm>=rx) att+=w[lm]-w[rx-1];
            return att;
        }
        else{
            ll y=x[pos]-tim;
            if(y<=x[1]){
                return w[lx-1]+att;
            }
            ll lm=1,rr=n;
            while(lm<rr){
                ll mid=(lm+rr)>>1;
                if(x[mid]>=y){
                    rr=mid;
                }
                else{
                    lm=mid+1;
                }
            }
            if(lm<=lx) att+=w[lx]-w[lm-1];
            return att;
        }
    }
    if(a[lx]>att&&a[rx]>att){
        return att;
    }
    if(f==1){
        if(rx==n+1)return att;
        nnp=x[rx];
    }
    else{
        if(lx==0) return att;
        nnp=x[lx];
    }
    ll dis=nnp-x[pos];
    if(dis<0) dis*=-1;
    if(dis>tim){
        return att;
    }
    if(f==1){
        if(a[rx]>att){
            return moni(att,rx,tim-dis,-1,lx,rx);
        }
        else{
            return moni(att+a[rx],rx,tim-dis,1,lx,rx+1);
        }
    }
    if(f==-1){
        if(a[lx]>att){
            return moni(att,lx,tim-dis,1,lx,rx);
        }
        else{
            return moni(att+a[lx],lx,tim-dis,-1,lx-1,rx);
        }
    }
}
void solve2(){
    cin>>n>>q;
    w[0]=0;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        w[i]=a[i];
        w[i]+=w[i-1];
    }
    for(ll i=1;i<=n;i++){
        cin>>x[i];
    }
    for(ll i=1;i<=q;i++){
        ll b,y,r;
        ll llx,rrx;
        cin>>b>>y>>r;
        if(y>x[n]){
            cout<<b<<' ';
            continue;
        }
        ll lm=1,rr=n;
        while(lm<rr){
            ll mid=(lm+rr+1)>>1;
            if(x[mid]<=y){
                lm=mid;
            }
            else{
                rr=mid-1;
            }
        }
        llx=lm;
        rrx=lm+1;
        if(y<x[1]){
            llx=0;
            rrx=1;
        }
        cout<<moni2(b,lm,r+y-x[lm],1,llx,rrx)<<' ';
    }
    cout<<endl;
}*/
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    ll t;
    cin>>c>>t;
    while(t--){
        //if(c==0||c==10||c==11||c==12){
            //solve2();
            //continue;
        //}
        solve();
    }
    return 0;
}
