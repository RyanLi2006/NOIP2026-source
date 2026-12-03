#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch-48;ch=getchar();}
    return x*f;
}
const int N=5e5+10;
int c,t;
int n,q;
int x[N],a[N];
int y,r,b;
int tmp[N];
void solve(){
    for(int i=1;i<=n;i++) tmp[i]=a[i];
    int l=1,rr=n,mid,ret=-1;
    while(l<=rr){
        mid=(l+rr)>>1;
        if(a[mid]>y) rr=mid-1;
        else{
            ret=mid;
            l=mid+1;
        }
    }
    if(ret==-1){
        if(y<x[1]) ret=1;
        else{
            cout<<b<<' ';
            return;
        }
    }
    int d=1;
    while(r>0){
        if(d==1){
            if(x[ret]-y>r){
                break;
            }
            r-=x[ret]-y;
            y=x[ret];
            if(b>=a[ret]){
                b+=a[ret];
                ret++;
                if(ret>n) break;
            }else{
                d=-1;
                ret--;
                if(ret<=0) break;
            }
        }else{
            if(y-x[ret]>r) break;
            r-=y-x[ret];
            y=x[ret];
            if(b>=a[ret]){
                b+=a[ret];
                ret--;
                if(ret<=0) break;
            }else{
                d=1;
                ret++;
                if(ret>n) break;
            }
        }
    }
    cout<<b<<' ';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        for(int i=1;i<=q;i++){
            b=read(),y=read(),r=read();
            solve();
        }cout<<'\n';
    }
    return 0;
}
