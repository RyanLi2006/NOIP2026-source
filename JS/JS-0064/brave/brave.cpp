#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=0x3f3f3f3f3f3f3f3f;
int _,T,n,q;
ll a[500005],s[500005],c[500005],d[500005],x[500005];
ll t[2][2000005];
void pu(int o,int c){
    t[o][c]=max(t[o][c*2],t[o][c*2+1]);
}
void build(int o,int c1,int l,int r){
    if(l==r)t[o][c1]=(o?d[l]:c[l]);
    else{
        int mid=(l+r)/2;
        build(o,c1*2,l,mid);
        build(o,c1*2+1,mid+1,r);
        pu(o,c1);
    }
}
ll query(int o,int c,int l,int r,int u,int v){
    if(u<=l&&r<=v)return t[o][c];
    else{
        ll ret=-inf;
        int mid=(l+r)/2;
        if(u<=mid)ret=max(ret,query(o,c*2,l,mid,u,v));
        if(v>=mid+1)ret=max(ret,query(o,c*2+1,mid+1,r,u,v));
        return ret;
    }
}
int solver(int u,int v,ll w){
    if(v==n&&query(0,1,1,n,u,v)<=w)return n+1;
    else{
        while(u<v){
            int mid=(u+v)/2;
            if(query(0,1,1,n,u,mid)>w){
                v=mid;
            }else{
                u=mid+1;
            }
        }
        return u;
    }
}
int solvel(int u,int v,ll w){
    if(u==1&&query(1,1,1,n,u,v)<=w)return 0;
    else{
        while(u<v){
            int mid=(u+v+1)/2;
            if(query(1,1,1,n,mid,v)>w){
                u=mid;
            }else{
                v=mid-1;
            }
        }
        return u;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>_>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i],s[i]=c[i]=d[i]=0;
        for(int i=1;i<=n;++i)cin>>x[i],s[i]=s[i-1]+a[i];
        c[0]=d[0]=x[0]=-inf;c[n+1]=d[n+1]=x[n+1]=inf;
        for(int i=1;i<=n;++i)c[i]=a[i]-s[i-1];//c[i]=max(c[i-1],a[i]-s[i-1]);
        for(int i=1;i<=n;++i)d[i]=a[i]+s[i];
        build(0,1,1,n);build(1,1,1,n);
        while(q--){
            int y;ll b,t,ans;bool di=0;
            cin>>b>>y>>t;
            int k=upper_bound(x+1,x+n+1,y)-x;
            int l=k-1,r=k;
            t+=y-x[l];
            while(t>0){
                if(b+s[r-1]-s[l]<a[l]&&b+s[r-1]-s[l]<a[r])t=0;
                else if(!di){//l to r
                    if(t<x[r]-x[l])t=0;
                    else{
                        t-=x[r]-x[l];
                        //int rm=upper_bound(c+1,c+n+1,b-s[l])-c;
                        int rm=solver(r,n,b-s[l]);
                        if(x[rm]-x[r]>t){
                            r=upper_bound(x+r,x+rm+1,x[r]+t)-x;
                            t=0;
                        }else{
                            if(rm>n)t=0;
                            else{//bounce
                                di=1;
                                t-=x[rm]-x[r];
                            }
                            r=rm;
                        }
                    }
                }else{//r to l
                    if(t<x[r]-x[l])t=0;
                    else{
                        t-=x[r]-x[l];
                        //int lm=lower_bound(d+1,d+n+1,b+s[r-1])-c-1;
                        int lm=solvel(1,l,b+s[r-1]);
                        if(x[l]-x[lm]>t){
                            l=lower_bound(x+1,x+n+1,x[l]-t)-x-1;
                            t=0;
                        }else{
                            if(lm<1)t=0;
                            else{//bounce
                                di=0;
                                t-=x[l]-x[lm];
                            }
                            l=lm;
                        }
                    }
                }
            }
            cout<<b+s[r-1]-s[l]<<" ";
        }
        cout<<endl;
    }
    return 0;
}