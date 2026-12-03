#include<bits/stdc++.h>
#define lc (p<<1)
#define rc (p<<1|1)
using namespace std;
#define int long long
const int N=5e5+10;
int tst,T,a[N],x[N];
int n,q;
int mx[N*4],s[N];

void build(int p,int ul,int ur){
    if(ul==ur){
        mx[p]=a[ul]-s[ul-1];
        return;
    }
    int mid=(ul+ur)>>1;
    build(lc,ul,mid);
    build(rc,mid+1,ur);
    mx[p]=max(mx[lc],mx[rc]);
}

int find(int p,int ul,int ur,int l,int x){
    if(ur<l)return n+1;
    if(mx[p]<=x)return n+1;
    int mid=(ul+ur)>>1;
    int lp=find(lc,ul,mid,l,x);
    if(lp==n+1)return find(rc,mid+1,ur,l,x);
    return lp;
}

void sub(){
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
        build(1,1,n);
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int r1=find(1,1,n,1,b)-1,r2=upper_bound(x+1,x+1+n,y+r)-x-1;
            cout<<b+s[min(r1,r2)]<<' ';
        }
        cout<<'\n';
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>tst>>T;
    if(tst>=15){
        sub();
        return 0;
    }
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            int b,y,rest;
            cin>>b>>y>>rest;
            int r=lower_bound(x+1,x+1+n,y)-x,l=r-1;
            int lst_l=-1,lst_r=-1;
            //cout<<l<<' '<<r<<' '<<b<<endl;
            while(!(lst_l==l&&lst_r==r)&&rest>=0){
                lst_l=l,lst_r=r;
                bool flag=0;
                rest-=x[r]-y;
                y=x[r];
                if(rest<0)break;
                while(r<=n&&b>=a[r]){
                    b+=a[r];
                    ++r;
                    if(rest<x[r]-y){
                        flag=1;
                        break;
                    }else rest-=x[r]-y,y=x[r];
                }
                if(r==n+1||flag)break;
                rest-=y-x[l];
                if(rest<0)break;
                y=x[l];
                //cout<<l<<' '<<r<<' '<<b<<endl;
                while(l>=1&&b>=a[l]){
                    b+=a[l];
                    --l;
                    if(rest<y-x[l]){
                        flag=1;
                        break;
                    }else rest-=y-x[l],y=x[l];
                }
                if(l==0||flag)break;
                //cout<<l<<' '<<r<<' '<<b<<endl;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}