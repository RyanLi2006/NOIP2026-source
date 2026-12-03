#include <bits/stdc++.h>
using namespace std;
#define pow power
#define ll long long
#define ull unsigned long long
template<typename T>void read(T& x){
    x=0; int f=1;
    char c=getchar();
    while(!isdigit(c)){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(isdigit(c)) x=x*10+c-'0',c=getchar();
    x*=f;
}
template<typename T>void write(T x){
    if(x<0){
        putchar('-');
        write(-x);
        return ;
    }
    if(x>=10) write(x/10);
    putchar(x%10+'0');
}
template<typename T>void writesp(T x){write(x);putchar(' ');}
template<typename T>void writeln(T x){write(x);putchar('\n');}
const int N=5005,mod=1e9+7;
int n,p,a[N],f[N][N],pw[N],inv,g[N];
int pow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=1ll*res*a%mod;
        a=1ll*a*a%mod;
        b>>=1;
    }
    return res;
}
int sm(int x){
    if(p==1) return x-1;
    return (1ll*(pw[x]+mod-1)%mod*inv%mod-1+mod)%mod;
}
void solve(){
    read(n); read(p);
    for(int i=1;i<=n;i++) read(a[i]);
    inv=pow(p-1,mod-2);
    pw[0]=1;
    for(int i=1;i<=n+1;i++) pw[i]=1ll*pw[i-1]*p%mod;
    for(int i=0;i<=n+1;i++) f[0][i]=1;
    for(int len=1;len<=n;len++){
        for(int k=0;k<=n-len;k++){
            int res=0;
            for(int j=2;j<=len+1;j++){
                if(j<=len) res=(res+1ll*f[j-2][0]*f[max(0,len-j)][j+k]%mod*sm(j+k)%mod*pw[j-2]%mod*sm(k+2)%mod)%mod;
                else res=(res+1ll*f[j-2][0]*f[max(0,len-j)][j+k]%mod*sm(j+k)%mod*pw[j-2]%mod)%mod;
            }
                
            f[len][k]=res;
            // cout<<"***"<<len<<" "<<k<<" "<<f[len][k]<<endl;
        }
    }
    g[0]=1;
    for(int i=1;i<=n+1;i++){
        g[i]=0;
        if(i>n||a[i]==0){
            for(int j=0;j<i;j++) 
                g[i]=(g[i]+1ll*g[j]*f[i-j-1][0]%mod)%mod;
        }
    }
    writeln(g[n+1]);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    read(c),read(T);
    while(T--) solve();
    return 0;
}