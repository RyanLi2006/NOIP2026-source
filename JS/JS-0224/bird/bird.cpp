#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T,n,p,a[25],t[25],ans;
bool vis[100005];
int Hash(int t[]){
    int tmp=0;
    for(int i=1;i<=n;i++){
        tmp=tmp*5+t[i];
    }
    return tmp;
}
int Pow(int x,int y){
    if(y==1){
        return x;
    }
    if(y==0){
        return 1LL;
    }
    int t=Pow(x,y/2);
    if(y%2==0){
        return t*t%mod;
    }else{
        return t*t%mod*x%mod;
    }
}
void dfs(int dep){
    int tmp=Hash(t);
    if(!vis[tmp]){
        vis[tmp]=1;
        int sum=0;
        for(int i=1;i<=n;i++){
            sum+=t[i];
        }
        ans=(ans+Pow(p,sum))%mod;
    }
    if(dep==6){
        return;
    }
    int lst[25]={0};
    for(int i=1;i<=n;i++){
        lst[i]=t[i];
    }
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++){
                for(int i=l;i<=r;i++){
                    t[i]=x;
                }
                dfs(dep+1);
                for(int i=l;i<=r;i++){
                    t[i]=lst[i];
                }
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=10000;i++){
            vis[i]=0;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            t[i]=a[i];
        }
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }

    return 0;
}
