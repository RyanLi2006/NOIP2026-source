#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=15,mod=1e9+7;
int n,p,a[N],b[N];
int ans=0;
int qpow(int x,int y,int s=1){
    while(y){
        if(y&1)s*=x,s%=mod;
        x*=x,x%=mod,y>>=1;
    }return s;
}
unordered_map<int,bool>t;
bool has(){
    int s=0;
    for(int i=1;i<=n;i++)
        s=s*9+b[i];
    if(t.count(s))return true;
    return t[s]=1,false;
}
void dfs(int x){
    if(x>2*n){
        if(has())return ;
        int sum=0;
        for(int i=1;i<=n;i++)sum+=b[i];
        ans+=qpow(p,sum),ans%=mod;
        return ;
    }
    dfs(x+1);
    int op=x>n?x-n:x;
    int _b[N];
    for(int i=1;i<=n;i++)_b[i]=b[i];
    for(int i=op;i>=1;i--){
        b[i]=op;
        for(int j=op;j<=n;j++)
            b[j]=op,dfs(x+1);
        for(int j=op+1;j<=n;j++)
            b[j]=_b[j];
    }
    for(int i=1;i<=n;i++)b[i]=_b[i];
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int cid,T;cin>>cid>>T;
    while(T--){
        cin>>n>>p;
        // t.clear();
        for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
        ans=0,dfs(1);
        cout<<ans<<"\n";
    }
}
/*
bool check(){
    for(int i=0;i<=n;i++)
        for(int j=0;j<=n;j++)
            f[i][j]=0;
    for(int i=1;i<=n;i++)
        f[a[i]][i]=1;
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
            if(a[i]!=j){
                bool f1=0,f2=0;
                for(int k=1;k<i;k++)
                    if(a[k]==j)f1=1;
                for(int k=i+1;k<=n;k++)
                    if(a[k]==j)f2=1;
                if(f1&&f2)
                    f[a[i]][a[j]]=1;
            }
    for(int k=1;k<=n;k++)
        for(int i=1;i<=n;i++)
            for(int j=1;j<=n;j++)
                f[i][j]|=f[i][k]&f[k][j];
    for(int i=1;i<=n;i++)
        for(int j=1;j<i;j++)
            if(f[i][j]&&f[j][i]&&b[i]!=a[i]&&b[j]!=a[j])
                return false;
    for(int i=1;i<=n;i++)
        if(f[0][i])
            for(int j=1;j<=n;j++)
                if(a[j]==i)
                    return false;
    return true;
}
void dfs(int x){
    if(x>n){
        if(check()){
            int sum=0;
            for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
            for(int i=1;i<=n;i++)sum+=a[i];
            ans+=qpow(p,sum),ans%=mod;
        }
        return ;
    }
    int lst=a[x];
    if(!a[x])dfs(x+1);
    for(int i=1;i<=n;i++)
        a[x]=i,dfs(x+1);
    a[x]=lst;
}
*/