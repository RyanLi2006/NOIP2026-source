#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=500005;
inline ll read(){
    ll sum=0,p=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){if(ch=='-')p=-p;ch=getchar();}
    while(ch>='0' && ch<='9'){sum=(sum<<1)+(sum<<3)+(ch^48);ch=getchar();}
    return sum*p;
}
ll pre[N][25],nxt[N][25];//从第i只怪往前打2^j怪最少需要多少攻击力
ll n,q;
ll x[N];
ll a[N],sum[N];
void init(){
    for(ll i=1;i<=n;i++){
        for(ll j=0;j<=20;j++)pre[i][j]=0;
        pre[i][0]=a[i];
        for(ll j=1;j<=20;j++){
            if((1ll<<j)>i)break;
            ll las=i-(1ll<<(j-1));
            pre[i][j]=max(pre[i][j-1],pre[las][j-1]-(sum[i]-sum[las]));
        }
    }
    for(ll i=n;i>=1;i--){
        for(ll j=0;j<=20;j++)nxt[i][j]=0;
        nxt[i][0]=a[i];
        for(ll j=1;j<=20;j++){
            if((1ll<<j)>n-i+1)break;
            ll las=i+(1ll<<(j-1));
            nxt[i][j]=max(nxt[i][j-1],nxt[las][j-1]-(sum[las-1]-sum[i-1]));
        }
    }
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c=read(),T=read();
    while(T--){
        n=read();q=read();
        for(ll i=1;i<=n;i++)a[i]=read();
        for(ll i=1;i<=n;i++)x[i]=read();
        for(ll i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
        init();
        while(q--){
            ll b=read(),y=read(),t=read();
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            a[0]=a[n+1]=-1e9;
            ll pos=lower_bound(x+1,x+n+1,y)-x;
            ll l=pos-1,r=pos;//往左打到的第一之怪,往右打到的第一之怪
            ll flag=1;//朝向,1为正方向,0为反方向
            while(1){
                if(b<a[l] && b<a[r])break;
                if(flag){
                    if(x[r]-y>t)break;
                    for(ll i=20;i>=0;i--){
                        if(r>n)break;
                        if((1ll<<i)>n-r+1)continue;
                        ll to=r+(1ll<<i)-1;
                        if(x[to]-y>t || nxt[r][i]>b)continue;
                        b+=sum[to]-sum[r-1];
                        t-=x[to]-y;
                        y=x[to];
                        r=to+1;
                    }
                    if(r>n)break;
                    if(x[r]-y>t)break;
                    t-=(x[r]-y);
                    y=x[r];
                    flag=1-flag;
                }else{
                    if(y-x[l]>t)break;
                    for(ll i=20;i>=0;i--){
                        if(!l)break;
                        if((1ll<<i)>l)continue;
                        ll to=l-(1ll<<i)+1;
                        if(y-x[to]>t || pre[l][i]>b)continue;
                        b+=sum[l]-sum[to-1];
                        t-=y-x[to];
                        y=x[to];
                        l=to-1;
                    }
                    if(!l)break;
                    if(y-x[l]>t)break;
                    t-=y-x[l];
                    y=x[l];
                    flag=1-flag;
                }
            }
            cout<<b<<' ';
        }
        cout<<"\n";
    }
    return 0;
}
/*
0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
1 1 1 1 1 39 
*/