#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mo=1e9+7;
int tid,T,n,p,a[N],b[N],c[N],ans;
int read(){
    int k=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
        k=k*10+ch-'0',ch=getchar();
    return k*f;
}
void calc(){
    for(int i=1;i<=n;i++)
        c[i]=b[i];
    int res=1;
    for(int i=1;i<=n;i++)
        for(int j=1;j<=c[i];j++)
            res=res*p%mo;
    for(int i=1;i<=n;i++){
        if(c[i]==a[i]&&c[i]!=0){
            int t=0;
            if(c[i]<i){
                for(int j=c[i];j<i;j++)
                    if(c[j]==0)
                        t=1;
            }
            else{
                for(int j=i+1;j<=c[i];j++){
                    if(c[j]==0) t=1;
                    else if(c[j]<=i){
                        t=1;
                        if(c[j]==a[j]) c[j]=0;
                        else return;
                    }
                }
            }
            if(t) c[i]=0;
        }
    }
    for(int i=1;i<=n;i++){
        if(c[i]==0)
            continue;
        else{
            if(c[i]<i){
                for(int j=c[i];j<i;j++)
                    if(c[j]==0||c[j]>=i)
                        return;
            }
            else{
                for(int j=i+1;j<=c[i];j++)
                    if(c[j]==0||c[j]<=i)
                        return;
            }
        }
    }
    ans=(ans+res)%mo;
}
void dfs(int x){
    if(x==n+1){
        calc();
        return;
    }
    if(a[x]==0){
        b[x]=0;
        dfs(x+1);
    }
    for(int i=1;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    tid=read(),T=read();
    while(T--){
        n=read(),p=read();
        for(int i=1;i<=n;i++) a[i]=read();
        ans=0;
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}