#include<bits/stdc++.h>
//我0秒看出这题在考构造函数我历不厉害,但我又不会,好像是数位dp？
using namespace std;
const int mod=1e9+7;
int c,T,n,a[5005];
long long p,pw[2500005],ans,vis[5005];
long long qp(long long di,int zhi){
    long long res=1;
    while(zhi){
        if(zhi&1)res=(res*di)%mod;
        di=(di*di)%mod;
        zhi>>=1;
    }
    return res;
}
void dfs_bl(int x,int s){
    if(x>n){
        bool p=1;
        for(int i=1;i<=n;i++){
            if(vis[i]==0&&a[i]!=0){
                p=0;
                break;
            }
            if(vis[i]!=a[i]&&vis[i]!=i){
                int j=i;
                while(j!=vis[i]){
                    if(vis[j]!=vis[i]){
                        p=0;
                        break;
                    }
                    if(j<vis[i])j++;
                    if(j>vis[i])j--;
                }
//                if(vis[j]!=j)p=0;
            }
            if(!p)break;
        }
        if(p){
            ans=(ans+pw[s])%mod;
        }
        return ;
    }
    for(int j=0;j<=n;j++){
        vis[x]=j;
        dfs_bl(x+1,s+j);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        pw[0]=1; ans=0;
        for(int i=1;i<=n*n;i++)pw[i]=(pw[i-1]*p)%mod;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(c==3){
            long long s=0;
            for(int i=1;i<=n;i++)s=(s+pw[i])%mod;
            ans=qp(s,n);
            cout<<ans<<endl;
        }else if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
            long long s=0;
            for(int i=0;i<=n;i++)s=(s+pw[i])%mod;
            ans=qp(s,n);
            cout<<ans<<endl;
        }else{
            dfs_bl(1,0);
            cout<<ans<<endl;
        }
    }
    return 0;
}