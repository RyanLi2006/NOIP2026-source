#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,mod=1e9+7;
int c,T,n,p;
int a[N],ans=0,b[N],m=0,d[N];
bool vis[N];
int qpow(int a,int b){
    int ans=1%mod;
    for(;b;b>>=1){
        if(b&1)  ans=ans*a%mod;
        a=a*a%mod;
    }
    return ans;
}
int calc(int x){
    int res=0;
    while(x){
        res+=x%10;
        x/=10;
    }
    return res;
}
void get(int x){
    m=0;
    while(x){
        b[++m]=x%10;
        x/=10;
    }
    reverse(b+1,b+m+1);
}
void dfs(int num){
    if(vis[num])  return;
    vis[num]=true;
    for(int x=1;x<=n;x++){
        for(int l=1;l<=x;l++){
            for(int r=x;r<=n;r++){
                get(num);
                for(int i=1;i<=n;i++)  d[i]=b[i];
                for(int k=l;k<=r;k++)  d[k]=x;
                int nxt=0;
                for(int i=1;i<=n;i++)  nxt=nxt*10+d[i];
                dfs(nxt);
                for(int k=l;k<=r;k++)  d[k]=b[k];
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        ans=0;
        int num=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            num=num*10+a[i];
        }
        memset(vis,false,sizeof(vis));
        memset(b,0,sizeof(b));
        memset(d,0,sizeof(d));
        dfs(num);
        for(int i=0;i<qpow(10,n);i++){
            if(!vis[i])  continue;
            ans=(ans+qpow(p,calc(i)))%mod;
        }
        cout<<ans<<"\n";
    }
    return 0;
}

