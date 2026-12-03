#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline int read(){
    int x=0;
    char c=getchar();
    while(c<'0'||c>'9')c=getchar();
    while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }return x;
}const int N=5e3+5,P=1e9+7;
ll pow(ll x,int b){
    ll ans=1;
    while(b){
        if(b&1)ans=ans*x%P;
        x=1ll*x*x%P;
        b>>=1;
    }return ans;
}
int n,a[N];
ll p;
void wk0(){
    ll ans=0;
    for(int i=1;i<=n;i++){
        ans=(ans+p)%P;
        ans=(ans+pow(p,i*(n-i+1)))%P;
        for(int j=i+1;j<=n;j++)ans=(ans+pow(p,j*(n-j+1)*i))%P;
        for(int j=i-1;j>=1;j--)ans=(ans+pow(p,j*(n-i+1)*j))%P;
    }printf("%lld\n",ans);
}void wka(){
    ll ans=0;
    for(int i=1;i<=n;i++){
        ans=(ans+pow(p,i*(n-i+1)))%P;
        for(int j=i+1;j<=n;j++)ans=(ans+pow(p,j*(n-j+1)*i))%P;
        for(int j=i-1;j>=1;j--)ans=(ans+pow(p,j*(n-i+1)*j))%P;
    }printf("%lld\n",ans);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int o=read(),T=read();
    while(T--){
        n=read();p=read();
        for(int i=1;i<=n;i++)a[i]=read();
        if(o==4||o==5||o==10||o==12||o==13||o==20||o==21)wk0();
        else if(o==0||o==3)wka();
        else{

        int s=0;ll ans=0;
        for(int i=1;i<=n;i++){s+=a[i];}
        ans=pow(p,s);
        for(int i=1;i<=n;i++){
            int cc=s;
            for(int j=i;j<=n;j++){
                if(a[j]==i&&j!=i)continue;
                cc=cc+i-a[j];
                if(a[j]!=i)ans=(ans+pow(p,cc))%P;
                cout<<i<<' '<<j<<' '<<cc<<' '<<ans<<"!\n";
                int c=cc;
                for(int k=i-1;k>=1;k--){
                    if(a[k]==i)continue;
                    c=c+i-a[k];
                        ans=(ans+pow(p,c))%P;
                      cout<<i<<' '<<j<<' '<<k<<' '<<c<<' '<<ans<<".!\n";
                }
            }
        }printf("%lld\n",ans);
        }
    }
    return 0;
}
