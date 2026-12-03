#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 500005
ll read(){
    ll x=0,f=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
        f|=ch=='-',ch=getchar();
    while(ch>='0'&&ch<='9')
        x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}

ll c,t,n,q,a[N],x[N],s[N],pm[N],sm[N],pre[N],nxt[N],st[N],pos;
void solve2(){
    ll b,y,r,ans;
    b=read(),y=read(),r=read();
    ll p=lower_bound(x+1,x+n+1,y)-x;
    //cout<<p<<"af"<<y<<endl;

    ll L=p-1,R=p;
    while(1){
        //cout<<L<<" "<<R<<" "<<b <<endl;
        if(R==n+1||r<x[R]-y){ printf("%lld",b); return; }
        r-=x[R]-y; y=x[R];
        while(1){
            if(b>=a[R]){
                b+=a[R];
                //cout<<R<<" "<<nxt[R]<<endl;
                if(nxt[R]==n+1||r<x[nxt[R] ]-y){
                    ll t=upper_bound(x+1,x+n+1,y+r)-x-1;
                    //cout<<t<<endl;
                    //if(R>t)puts("ceshi1");
                    printf("%lld",b+s[t]-s[R]);
                    return;
                }
                r-=x[nxt[R] ]-y; y=x[nxt[R] ];
                b+=s[nxt[R]-1]-s[R]; R=nxt[R];
            }
            else{
                if(b<a[L]){ printf("%lld",b); return;  }
                break;
            }
        }
        if(L==0||r<y-x[L]){ printf("%lld",b); return; }
        r-=y-x[L]; y=x[L];
        //cout<<r<<" "<<b<<endl;
        while(1){
            if(b>=a[L]){
                b+=a[L];
                //cout<<b<<endl;
                if(pre[L]==0||r<y-x[pre[L] ]){
                    ll t=lower_bound(x+1,x+n+1,y-r)-x;
                    //cout<<b<<" "<<L<<" "<<t<<" "<<s[L-1]<<" "<<s[t-1] <<endl;
                   // if(t>L)puts("ceshi2");
                    printf("%lld",b+s[L-1]-s[t-1]);
                    return;
                }
                r-=y-x[pre[L] ]; y=x[pre[L]];
                b+=s[L-1]-s[pre[L]]; L=pre[L];
            }
            else{
                if(b<a[R]){ printf("%lld",b); return;  }
                break;
            }
        }
    }
}
void solve(){
    n=read(),q=read();
    a[0]=a[n+1]=2e18;
    x[0]=-2e18;
    x[n+1]=2e18;
    for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)x[i]=read();
    pm[0]=sm[n+1]=0;
    pm[n+1]=sm[0]=2e9;
    for(int i=1;i<=n;i++)pm[i]=max(pm[i-1],a[i]);
    for(int i=n;i>=1;i--)sm[i]=max(sm[i+1],a[i]);
    st[pos=1]=n+1;
    for(int i=n;i;i--){
        int l=1,r=pos,mid,ans;
        while(l<=r){
            mid=l+r>>1;
            if(a[ st[mid] ]>=a[i]*2)ans=st[mid],l=mid+1;
            else r=mid-1;
        }
        nxt[i]=ans;
        while(a[st[pos] ]<=a[i])pos--;
        st[++pos]=i;
    }
    st[pos=1]=0;
    for(int i=1;i<=n;i++){
        int l=1,r=pos,mid,ans;
        while(l<=r){
            mid=l+r>>1;
            if(a[ st[mid] ]>=a[i]*2)ans=st[mid],l=mid+1;
            else r=mid-1;
        }
        pre[i]=ans;
        while(a[st[pos] ]<=a[i])pos--;
        st[++pos]=i;
    }
    for(int o=1;o<=q;o++){
        solve2();
        if(o<q)putchar(' ');
    }
    puts("");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--)solve();
    return 0;
}
