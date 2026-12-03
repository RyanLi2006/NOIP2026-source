#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
int tskid,t,n,q,a[500005],b[500005],sum[500005];
struct node{
    int mx1;
}tr[2000005];
inline void pushup(int k){
    tr[k].mx1=max(tr[k*2].mx1,tr[k*2+1].mx1);
}
void build(int k,int l,int r){
    if(l==r){
        tr[k].mx1=a[l]-sum[l-1];
        // cout<<l<<' '<<a[l]<<' '<<sum[l-1]<<'\n';
        return;
    }
    int mid=(l+r)/2;
    build(k*2,l,mid);build(k*2+1,mid+1,r);
    pushup(k);
}
int findr(int k,int l,int r,int x,int y,int v){
    // cout<<l<<' '<<r<<' '<<x<<' '<<y<<' '<<v<<' '<<tr[k].mx1<<'\n';
    if(l==r) return (tr[k].mx1>v?l-1:l);
    int mid=(l+r)/2;
    if(tr[k*2].mx1<=v) return findr(k*2+1,mid+1,r,x,y,v);
    else return findr(k*2,l,mid,x,y,v);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>tskid>>t;
    while(t--){
        cin>>n>>q;
        a[0]=0,a[n+1]=0;sum[0]=0;sum[n+1]=0;
        for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>b[i];
        build(1,1,n);
        while(q--){
            int val,x,tim;
            cin>>val>>x>>tim;
            if(x<b[1]){
                if(val>=a[1]&&tim>=b[1]-x){
                    int mx=upper_bound(b+1,b+n+1,x+tim)-b-1;
                    int id=min(mx,findr(1,1,n,1,n,val));
                    // cout<<mx<<' '<<findr(1,1,n,1,n,val)<<' '<<tr[1].mx1<<'\n';
                    val+=sum[id];
                }
                cout<<val;
                if(q>0) cout<<' ';
                continue;
            }
            bool flag=1;
            int r=lower_bound(b+1,b+n+1,x)-b;
            if(x>b[n]) r=n+1;
            int l=r-1;
            while(tim>0){
                // cout<<l<<' '<<r<<'\n';
                if(flag){
                    if(r==n+1) break;
                    while(r<=n){
                        if(val>=1000000000){
                            int mx=upper_bound(b+1,b+n+1,x+tim)-b-1;
                            tim=0;
                            val+=sum[mx]-sum[r-1];
                            break;
                        }
                        if(tim<b[r]-x){
                            tim=0;break;
                        }
                        tim-=(b[r]-x),x=b[r];
                        if(val>=a[r]){
                            val+=a[r];r++;
                        }else{
                            flag=!flag;
                            break;
                        }
                        if(r==n+1) break;
                    }
                }else{
                    if(l==0) break;
                    while(l>0){
                        if(val>=1000000000){
                            int mx=lower_bound(b+1,b+n+1,x-tim)-b;
                            tim=0;
                            val+=sum[l]-sum[mx-1];
                            break;
                        }
                        if(tim<x-b[l]){
                            tim=0;break;
                        }
                        tim-=(x-b[l]);x=b[l];
                        if(val>=a[l]){
                            val+=a[l];l--;
                        }else{
                            flag=!flag;
                            break;
                        }
                        if(l==0) break;
                    }
                }
                if(val<a[l]&&val<a[r]){
                    // cout<<l<<' '<<r<<" GG\n";
                    break;
                }
            }
            cout<<val;
            if(q>0) cout<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//hello, this is Nikaido hiro.
//in 12:30,I know I can get 100pts in this problem, if I do this problem EARLY.
//But bird cost me 1h+ and have 0pts
//If I don't do Bird,I will get 200pts
//All thing is gone, All thing, All thing!!!!!
//Why I do the Bird????
//goodbye.All thing is gone for me.
