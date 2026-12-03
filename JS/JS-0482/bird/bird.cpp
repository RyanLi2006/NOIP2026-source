#include<bits/stdc++.h>
#define int long long
#define il inline
using namespace std;
const int N=5e3+5;
const int MOD=1e9+7;
il int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0' && c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
il void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>=10) write(x/10);
    putchar(x%10+'0');
}
int c,t;
int n,p;
int a[N];
bool vis[N];
int ans;
int cnt;
il int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=(res*a)%MOD;
        a=(a*a)%MOD;
        b>>=1;
    }
    return res%MOD;
}
il void dfs(int id,int sum){
    if(id>n){
        ans=(ans+qpow(p,sum))%MOD;
        return;
    }
    for(int i=vis[id]?0:1;i<=n;i++){
        dfs(id+1,sum+i);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),p=read();
        int res=0;
        for(int i=1;i<=n;i++){
            a[i]=read();
            if(a[i]==0) vis[i]=1;
        }
        dfs(1,0);
        write(ans);
        putchar('\n');
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
