#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
int a[1000009];
int x[1000009];
int stk[1000009];
int inn;
int stksm[1000009];
int n,q;
int pre[1000009];
int nxt[1000009];
int presm[1000009];
int nxtsm[1000009];
int qzh[1000009];
void _main(){
    cin>>n>>q;
    for(int i=0;i<=n+1;i++){
        pre[i]=nxt[i]=presm[i]=nxtsm[i]=a[i]=x[i]=0;
        qzh[i]=0;
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
        qzh[i]=qzh[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    inn=0;
    for(int i=1;i<=n;i++){
        int sum;
        sum=a[i];
        while(inn&&a[i]>a[stk[inn]]){
            sum+=stksm[inn]-stksm[inn-1];
            --inn;
        }
        int l,r;
        l=0,r=inn;
        while(l<r){
            int mid;
            mid=l+r+1;
            mid>>=1;
            if(a[stk[mid]]<=a[i]*2){
                r=mid-1;
            }else{
                l=mid;
            }
        }
        pre[i]=stk[l];
        presm[i]=sum+stksm[inn]-stksm[l];
        stk[++inn]=i;
        stksm[inn]=stksm[inn-1]+sum;
    }
    inn=0;
    for(int i=n;i>=1;i--){
        int sum;
        sum=a[i];
        while(inn&&a[i]>a[stk[inn]]){
            sum+=stksm[inn]-stksm[inn-1];
            --inn;
        }
        int l,r;
        l=0,r=inn;
        while(l<r){
            int mid;
            mid=l+r+1;
            mid>>=1;
            if(a[stk[mid]]<=a[i]*2){
                r=mid-1;
            }else{
                l=mid;
            }
        }
        nxt[i]=stk[l];
        nxtsm[i]=sum+stksm[inn]-stksm[l];
        if(!nxt[i]){
            nxt[i]=n+1;
        }
        stk[++inn]=i;
        stksm[inn]=stksm[inn-1]+sum;
    }
    x[0]=-1e18;
    x[n+1]=1e18;
    a[0]=a[n+1]=1e18;
    while(q--){
        int b,y,tm;
        cin>>b>>y>>tm;
        int fb1,fb2,fb3;
        fb1=b,fb2=y,fb3=tm;
        int u,v;
        u=v=0;
        int l,r;
        l=0,r=n;
        while(l<r){
            int mid;
            mid=l+r+1;
            mid>>=1;
            if(x[mid]<y){
                l=mid;
            }else{
                r=mid-1;
            }
        }
        u=l;
        l=1,r=n+1;
        while(l<r){
            int mid;
            mid=l+r;
            mid>>=1;
            if(y<x[mid]){
                r=mid;
            }else{
                l=mid+1;
            }
        }
        v=l;
        bool fl;
        fl=1;
        while(tm){
            if(b<a[u]&&b<a[v]){
                break;
            }
            if((y<x[v]||!fl)&&(y>x[u]||fl)){
                if(fl){
                    int zz;
                    zz=min(x[v]-y,tm);
                    tm-=zz;
                    y+=zz;
                }else{
                    int zz;
                    zz=min(y-x[u],tm);
                    tm-=zz;
                    y-=zz;
                }
                continue;
            }
            if(y==x[v]&&fl){
                if(b<a[v]){
                    fl^=1;
                    continue;
                }
                if(tm>x[nxt[v]]-x[v]){
                    tm-=x[nxt[v]]-x[v];
                    b+=nxtsm[v];
                    y+=x[nxt[v]]-x[v];
                    v=nxt[v];
                }else{
                    int l,r;
                    l=v,r=nxt[v]-1;
                    while(l<r){
                        int mid;
                        mid=l+r+1;
                        mid>>=1;
                        if(x[mid]-x[v]<tm){
                            l=mid;
                        }else{
                            r=mid-1;
                        }
                    }
                    b+=qzh[l]-qzh[v-1];
                    v=l+1;
                    y+=tm;
                    tm=0;
                }
            }else{
                if(b<a[u]){
                    fl^=1;
                    continue;
                }
                if(tm>x[u]-x[pre[u]]){//
                    tm-=x[u]-x[pre[u]];
                    b+=presm[u];
                    y-=x[u]-x[pre[u]];
                    u=pre[u];
                }else{
                    int l,r;
                    l=pre[u]+1,r=u;
                    while(l<r){
                        int mid;
                        mid=l+r;
                        mid>>=1;
                        if(x[u]-x[mid]<tm){
                            r=mid;
                        }else{
                            l=mid+1;
                        }
                    }
                    b+=qzh[u]-qzh[l-1];
                    u=l-1;
                    y-=tm;
                    tm=0;
                }
            }
        }
        if(y==x[v]&&b>=a[v]&&fl){
            b+=a[v];
        }
        if(y==x[u]&&b>=a[u]&&!fl){
            b+=a[u];
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
signed main(){
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        _main();
    }
    return 0;
}
