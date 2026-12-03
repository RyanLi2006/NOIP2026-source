#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int x=0,f=1; char c=getchar();
    while(c>'9'||c<'0'){ if(c=='-') f=-1; c=getchar(); }
    while(c<='9'&&c>='0'){ x=x*10+c-'0'; c=getchar(); }
    return x*f;
}
typedef long long ll;
const int N=500005,mod=1e9+7;
int c,T,n,p;
ll kp[N];
void init(int p){
    kp[0]=1;
    for(int i=1;i<=1e5;i++) kp[i]=kp[i-1]*p%mod;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),T=read();
    while(T--){
        n=read(),p=read();
        init(p);
        for(int i=1;i<=n;i++) a[i]=read();
        cout<<n*n<<endl;
    }
    return 0;
}
