#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5;
const long long INF=0x3f3f3f3f3f3f3f3f;
int c,T;
int n,q;
long long a[MAXN];
int x[MAXN];
long long sum[MAXN];
long long b,y;
long long r;
long long t[4*MAXN];
long long r_t[4*MAXN];
bool dir;
int lmax,rmax;
long long dfn;
long long now;
void build(int rt,int st,int ed){
    if(st==ed){
        t[rt]=a[st]-(sum[st-1]);
        return ;
    }
    int mid=(st+ed)>>1;
    build(rt<<1,st,mid);
    build(rt<<1|1,mid+1,ed);
    t[rt]=max(t[rt<<1],t[rt<<1|1]);
    return ;
}
void rbuild(int rt,int st,int ed){
    if(st==ed){
        r_t[rt]=a[st]-(sum[n]-sum[st]);
        return ;
    }
    int mid=(st+ed)>>1;
    rbuild(rt<<1,st,mid);
    rbuild(rt<<1|1,mid+1,ed);
    r_t[rt]=max(r_t[rt<<1],r_t[rt<<1|1]);
    return ;
}
int query(int rt,int st,int ed,int l,int r){
    if(ed<l||st>r) return -INF;
    if(l<=st&&ed<=r){
        return t[rt];
    }
    int mid=(st+ed)>>1;
    return max( query(rt<<1,st,mid,l,r) , query(rt<<1|1,mid+1,ed,l,r) );
}
int rquery(int rt,int st,int ed,int l,int r){
    if(ed<l||st>r) return -INF;
    if(l<=st&&ed<=r){
        return r_t[rt];
    }
    int mid=(st+ed)>>1;
    return max( rquery(rt<<1,st,mid,l,r)  ,rquery(rt<<1|1,mid+1,ed,l,r)  );
}
int bin(int pos,int key){
    int l=pos,r=n;
    while(l<r){
        int mid=(l+r+1)>>1;
        if(query(1,1,n,pos,mid)+sum[pos-1]<=key){
            l=mid;
        }else{
            r=mid-1;
        }
    }
    return l;
}
int rbin(int pos,int key){
    int l=1,r=pos;
    while(l<r){
        int mid=(l+r)>>1;
        if(rquery(1,1,n,mid,pos)+sum[n]-sum[pos]<=key){
            r=mid;
        }else{
            l=mid+1;
        }
    }
    return  r;
}
void init(){
    for(int i=1;i<=n;i++){
        a[i]=x[i]=0;
        sum[i]=0;
    }
    for(int i=1;i<=4*n;i++){
        t[i]=r_t[i]=-INF;
    }
    lmax=rmax=dir=0;
    now=dfn=0;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    for(int runt=1;runt<=T;runt++){
        cin>>n>>q;
        init();
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        build(1,1,n);
        rbuild(1,1,n);
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            dir=0;
            rmax=upper_bound(x+1,x+n+1,y)-x;
            if(rmax==n+1){
                cout<<b<<" ";
                continue;
            }
            lmax=rmax-1;
            now=dfn=0;
            while(r>0){
                if(dir==0){
                    int pos=rmax;
                    int las=bin(pos,b);
                    if(a[pos]>b){
                        dir=1;
                        r-=x[pos]-y;
                        y=x[pos];
                    }else if(x[las]-y>r){
                        las=upper_bound(x+pos,x+n+1,y+r)-x-1;
                        b+=sum[las]-sum[pos-1];
                        r=0;
                    }else{
                        b+=sum[las]-sum[pos-1];
                        r-=x[las]-y;
                        y=x[las];
                        if(las==n){
                            r=0;
                        }else{
                            if(x[las+1]-x[las]>c){
                                r=0;
                            }else{
                                r-=x[las+1]-x[las];
                                rmax=las+1;
                                dfn=now;
                                y=x[las+1];
                                dir=1;
                            }
                        }
                    }
                }else{
                    int pos=lmax;
                    int las=rbin(pos,b);
                    if(a[pos]>b){
                        dir=0;
                        r-=y-x[pos];
                        y=x[pos];
                    }else if(y-x[las]>r){
                        las=lower_bound(x+1,x+pos+1,y-r)-x;
                        b+=sum[pos]-sum[las-1];
                        r=0;
                    }else{
                        b+=sum[pos]-sum[las-1];
                        r-=y-x[las];
                        y=x[las];
                        if(las==1){
                            r=0;
                        }else{
                            if(-x[las-1]+x[las]>c){
                                r=0;
                            }else{
                                r-=x[las]-x[las-1];
                                lmax=las-1;
                                dfn=now;
                                y=x[las-1];
                                dir=0;
                            }
                        }
                    }
                }
                now++;
                if(now-dfn>10) break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
//29 30 30 29 30 31
