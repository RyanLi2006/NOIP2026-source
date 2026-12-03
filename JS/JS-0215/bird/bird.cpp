#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar(x%10+'0');
}
int a[110];
int tem[110][110];
int n,p;
int h[1000010];
const int mod=1e9+7;
int fastpow(int x,int n){
    if(n==0) return 1;
    if(n==1) return x;
    int y=fastpow(x,n/2);
    if(n&1) return y*y%mod*x%mod;
    return y*y%mod;
}
void trans(){
    int x=0,val=0;
    // for(int i=1;i<=n;i++){
    //     cout<<a[i]<<' ';
    // }
    // cout<<endl;
    int sum=0;
    for(int i=1;i<=n;i++){
        x=x*4+a[i];
        sum+=a[i];
    }
    // cout<<x<<' '<<p<<' '<<sum<<' '<<fastpow(p,sum)<<endl;
    h[x]=fastpow(p,sum);
    return ;
}
void dfs(int dep){
    if(dep>6) return ;
    trans();
    for(int i=1;i<=n;i++){
        tem[dep][i]=a[i];
    }
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                for(int j=l;j<=r;j++){
                    a[j]=i;
                }
                dfs(dep+1);
                for(int j=l;j<=r;j++){
                    a[j]=tem[dep][j];
                }
            }
        }
    }
}
void solve(){
    n=read(),p=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    dfs(0);
    int sum=0;
    for(int i=0;i<=10000;i++){
        sum=(sum+h[i])%mod;
        h[i]=0;
    }
    write(sum);
    putchar('\n');
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int id=read();
    int _=read();
    while(_--){
        solve();
    }
    return 0;
}