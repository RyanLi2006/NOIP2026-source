#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100010;
ll c,t,a,b,ans,p[N],vis[N],tot;
ll gcd(int x,int y){
    if(x%y==0)return y;
    else return gcd(y,x%y);
}
void init(){
    tot=1;
    p[tot]=2;
    for(int i=3;i<=100000;i++){
        if(i%2==0)vis[i]=1;
        if(vis[i])continue;
        tot++;
        p[tot]=i;
        for(int j=i*3;j<=100000;j+=i){
            vis[j]=1;
        }
    }
}
ll read(){
    ll x=0ll,f=1ll;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    init();
    while(t--){
        a=read(),b=read();
        ll xx=abs(a-b);
        if(a>b)swap(a,b);
        ans=a*b/gcd(a,b);
        if(xx>a){
            for(int i=1;i<=tot;i++){
                if(xx%p[i]!=0)continue;
                while((xx/p[i])>a&&xx%p[i]==0ll)xx/=p[i];
                if(xx/p[i]<=a)break;
            }
        }
        if(xx!=0)a=((a-1)/xx+1ll)*xx;
        if(xx!=0)b=((b-1)/xx+1ll)*xx;
        ans=min(a*b/gcd(a,b),ans);
        printf("%lld\n",ans);
    }
    return 0;
}
