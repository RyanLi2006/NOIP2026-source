#include<bits/stdc++.h>
using namespace std;
#define mid ((l+r)>>1)
const int N=5e5+5;
int C,T;
int n,q;
long long a[N],s[N],p[N];

struct node{
    long long mxl,mxr;
}t[N<<2];

void up(int u){
    t[u].mxl=max(t[u<<1].mxl,t[u<<1|1].mxl);
    t[u].mxr=max(t[u<<1].mxr,t[u<<1|1].mxr);
}

void build(int l,int r,int u){
    if(l==r){
        t[u].mxl=a[l]+s[l];
        t[u].mxr=a[l]-s[l-1];
        return ;
    }
    build(l,mid,u<<1);
    build(mid+1,r,u<<1|1);
    up(u);
}

int queryl(int l,int r,int u,int x,int y,long long w){
    if(t[u].mxl<=w) return 0;
    if(l==r) return l;
    if(l>=x&&r<=y){
        if(t[u<<1|1].mxl>w) return queryl(mid+1,r,u<<1|1,x,y,w);
        else return queryl(l,mid,u<<1,x,y,w);
    }
    int res=0;
    if(x<=mid) res=max(res,queryl(l,mid,u<<1,x,y,w));
    if(y>mid) res=max(res,queryl(mid+1,r,u<<1|1,x,y,w));
    return res;
}

int queryr(int l,int r,int u,int x,int y,long long w){
    if(t[u].mxr<=w) return 2e9;
    if(l==r) return l;
    if(l>=x&&r<=y){
        if(t[u<<1].mxr>w) return queryr(l,mid,u<<1,x,y,w);
        else return queryr(mid+1,r,u<<1|1,x,y,w);
    }
    int res=2e9;
    if(x<=mid) res=min(res,queryr(l,mid,u<<1,x,y,w));
    if(y>mid) res=min(res,queryr(mid+1,r,u<<1|1,x,y,w));
    return res;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>p[i];
        }
        p[0]=-1e18;
        build(1,n,1);
        while(q--){
            long long b,pos,r;
            bool dr=1;
            cin>>b>>pos>>r;
            int st=lower_bound(p+1,p+n+1,pos)-p;
            if(st==n+1||r<p[st]-pos){
                cout<<b<<' ';
                continue;
            }
            r-=p[st]-pos;
            int ll=st,lr=0;
            if(pos!=p[st]) ll--;
            while(1){
                int x;
                if(dr==1){
                    x=queryr(1,n,1,st,n,b-s[st-1]);
                    if(x==2e9||r<p[x]-p[st]){
                        long long la=p[st]+r;
                        int tmp=upper_bound(p+1,p+n+1,la)-p-1;
                        b+=s[tmp]-s[st-1];
                        break;
                    }
                    if(lr==x) break;
                    b+=s[x-1]-s[st-1];
                    r-=p[x]-p[st];
                    lr=x;
                    if(r<p[x]-p[ll]) break;
                    r-=p[x]-p[ll];
                    st=ll;
                    dr=0;
                }else{
                    x=queryl(1,n,1,1,st,b+s[st]);
                    if(x==0||r<p[st]-p[x]){
                        long long la=p[st]-r;
                        int tmp=lower_bound(p+1,p+n+1,la)-p;
                        b+=s[st]-s[tmp-1];
                        break;
                    }
                    if(ll==x) break;
                    b+=s[st]-s[x];
                    r-=p[st]-p[x];
                    ll=x;
                    if(r<p[lr]-p[x]) break;
                    r-=p[lr]-p[x];
                    st=lr;
                    dr=1;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}