#include<bits/stdc++.h>
#define int long long
using namespace std;
bool debug=0;
int read(){
    int a;cin>>a;return a;
}
constexpr int maxn=5e5+5;
int c,t,n,q,a[maxn],p[maxn];
bool vis[maxn];
int b,y,r,chu;
int ls=-1,lls=-1;
void work(int pos,int d){
    if(r<0)return;
    if(r<abs(p[pos]-y))return;
    if(pos<0)return;
    if(pos>n)return;
    if(debug){
        cout<<"trying pos:"<<pos<<" d="<<d<<endl;
        cout<<"now b:"<<b<<" y:"<<y<<" r:"<<r<<endl;
    }
    if(b>=a[pos]){
        if(!vis[pos])b+=a[pos];
        vis[pos]=1;
        // a[pos]=0;
        r-=abs(p[pos]-y);
        y=p[pos];
        work(pos+d,d);
    }else{
        r-=abs(p[pos]-y);
        y=p[pos];
        d=-d;
        if(ls!=-1&&lls!=-1){
            if(ls==pos)return;
            ls=lls;
            lls=pos;
        }
        if(ls!=-1&&lls==-1)lls=pos;
        if(ls==-1)ls=pos;
        work(pos+d,d);
    }
}
void hajimi(){
    // int plc=upper_bound(p+1,p+1+n,y)-p;
    int plc=n+1;
    for(int i=1;i<=n;i++){
        if(p[i]>=y){
            plc=i;
            break;
        }
    }
    if(plc==n+1)return void(chu=plc);
    if(debug)cout<<"plc="<<plc<<endl;
    chu=plc;
    r-=abs(p[plc]-y);
    y=p[plc];
    if(debug)cout<<"now b:"<<b<<" y:"<<y<<" r:"<<r<<endl;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    c=read(),t=read();
    while(t--){
        n=read(),q=read();
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=1;i<=n;i++)p[i]=read();
        for(int i=1;i<=q;i++){
            memset(vis,0,sizeof vis);
            b=read(),y=read(),r=read();
            ls=-1,lls=-1;
            hajimi();work(chu,1);
            printf("%lld ",b);
            if(debug)putchar('\n');
        }
        putchar('\n');
    }
    return 0;
}