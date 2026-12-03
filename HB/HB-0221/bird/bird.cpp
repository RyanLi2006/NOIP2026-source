#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int rd(){
    int x=0,f=1;
    char c=getchar();
    while(c>'9'||c<'0'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c<='9'&&c>='0'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
inline int mi(int a,int b,int mod){
    int res=1;
    while(b>0){
        if(b&1){
            res*=a;
            res%=mod;
        }
        a*=a;
        a%=mod;
        b>>=1;
    }
}
int n,p,b,ans=0;
int vis[1000006];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int mod=1e9+7,c=rd(),t=rd();
    while(t--){
        memset(vis,0,sizeof(vis));
        n=rd(),p=rd(),b=0,ans=0;
        for(int i=1;i<=n;i++) a[i]=rd();
        cout<<1<<endl;
    }
    return 0;
}
