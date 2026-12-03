#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=18,P=1e9+7;

int read(){
    int ans=0;
    char c=getchar();
    bool f=0;
    for(;!isdigit(c);c=getchar())if(c=='-')f=1;
    for(;isdigit(c);c=getchar())ans=(ans<<=1)+(ans<<2)+(c^48);
    return f?-ans:ans;
}

void print(int x){
    if(x<0)x=-x,putchar('-');
    if(x>9)print(x/10);
    putchar(x%10|48);
}

int C,T,n,p,a[N],ans;
int b[N],L[N],R[N],pw[N];
bool vis[N],vis2[N];

bool check(){
    for(int i=1;i<=n;++i)vis[i]=vis2[i]=0,L[i]=0,R[i]=n;
    for(int i=1;i<=n;++i){
        for(int j=1;j<=n;++j){
            if(vis2[j])continue;
            if(vis[j]==1||b[j]!=a[j]){
                if(b[j]<j){
                    for(int k=b[j];k<=j;++k)vis[k]=1;
                }
                else{
                    for(int k=j;k<=b[j];++k)vis[k]=1;
                }
                vis2[j]=1;
            }
        }
    }
    for(int i=1;i<=n;++i){
        if(vis[i]){
            if(b[i]<i){
                for(int j=b[i];j<i;++j){
                    R[j]=min(R[j],i-1);
                }
            }
            else{
                for(int j=i+1;j<=b[i];++j){
                    L[j]=max(L[j],i+1);
                }
            }
        }
    }
    for(int i=1;i<=n;++i){
        if(b[i]<L[i]||b[i]>R[i])return 0;
    }
    return 1;
}

void dfs(int p){
    if(p==n+1){
        if(check()){
            int an=1;
            for(int i=1;i<=n;++i)an=an*pw[b[i]]%P;
            // for(int i=1;i<=n;++i){
            //     cout<<b[i]<<" ";
            // }
            // cout<<endl;
            ans=(ans+an)%P;
        }
        return;
    }
    for(int i=1;i<=n;++i){
        b[p]=i;dfs(p+1);
    }
    if(a[p]==0){
        b[p]=0;dfs(p+1);
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    C=read();T=read();
    while(T--){
        n=read();p=read();
        for(int i=1;i<=n;++i)a[i]=read();
        pw[0]=1;
        for(int i=1;i<=n;++i)pw[i]=pw[i-1]*p%P;
        ans=0;
        dfs(1);
        print(ans);putchar('\n');
    }
    return 0;

}