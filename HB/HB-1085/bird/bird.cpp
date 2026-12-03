#include<bits/stdc++.h>
#define int long long
using namespace std;
int base1=13,mod1=1e9+7;
int base2=78,mod2=998244353;
map<int,bool> book1,book2;
int a[5005];
int b[5005];
int n,p;
int ans=0;
bool vis[10];
inline int qpow(int a,int b){
    int res=1;
    for(int i=1;i<=b;i++){
        res=res*a%mod1;
    }
    return res;
}
void dfs(int id){
    if(id==n+1){
        int hash1=0,hash2=0;
        int bmod1=1,bmod2=1;
        int sum=0;
        for(int i=1;i<=n;i++){
            hash1=(hash1+bmod1*b[i])%mod1;
            bmod1=bmod1*base1%mod1;
            hash2=(bmod2*b[i]+hash2)%mod2;
            bmod2=bmod2*base2%mod2;
            sum+=b[i];
        }
        //cout<<sum<<'\n';]
        //for(int i=1;i<=n;i++){
        //    cout<<b[i]<<' ';}
        //    cout<<'\n';
        if(book1[hash1]==0 || book2[hash2]==0){
            book1[hash1]=1;
            book2[hash2]=1;
            ans=(ans+(long long)qpow(p,sum))%mod1;
        }
        return;
    }
    int used[10];
    vis[id]=1;
    int flag=1;
    for(int i=1;i<=n;i++) if(vis[id]==0) flag=0;
    if(flag==1){
        dfs(n+1);
        for(int i=1;i<=id;i++){
            for(int j=id;j<=n;j++){
                for(int k=i;k<=j;k++){
                    used[k]=b[k];
                    b[k]=id;
                }
                dfs(n+1);
                for(int k=i;k<=j;k++){
                    b[k]=used[k];
                }
            }
        }
    }
    for(int l=1;l<=n;l++){
        if(vis[l]==1) continue;
        dfs(l);
        for(int i=1;i<=id;i++){
            for(int j=id;j<=n;j++){
                for(int k=i;k<=j;k++){
                    used[k]=b[k];
                    b[k]=id;
                }
                dfs(l);
                for(int k=i;k<=j;k++){
                    b[k]=used[k];
                }
            }
        }
    }
    vis[id]=0;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c<=2){
            for(int i=1;i<=n;i++){
                b[i]=a[i];
                vis[i]=0;
            }
            for(int i=1;i<=n;i++){
                dfs(i);
            }
            cout<<ans<<'\n';
            ans=0;
            book1.clear();
            book2.clear();
        }
    }
}
//[4,8]