#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=25;
const ll mod=1e9+7;
int cid,T,n,p;
int a[N],b[N];
bool tag[N];
ll ans;
ll qpow(ll x,ll y){
    ll res=1;
    while(y){
        if(y&1)res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
queue<int>q;
void dfs(int u){
    if(u>n){
        ll s=0;
        for(int i=1;i<=n;++i)tag[i]=false;
        for(int i=1;i<=n;++i)
            if(b[i]!=i&&b[i]!=a[i])tag[i]=true,q.push(i);
        while(!q.empty()){
            int i=q.front();q.pop();
            if(b[i]<i){
                for(int j=b[i];j<i;++j)
                    if(b[j]!=j&&!tag[j])tag[j]=true,q.push(j);
            }else{
                for(int j=i+1;j<=b[i];++j)
                    if(b[j]!=j&&!tag[j])tag[j]=true,q.push(j);
            }
        }
        bool flag=true;
        for(int i=1;i<=n;++i){
            s+=b[i];
            if(b[i]==i)continue;
            if(!tag[i]&&b[i]==a[i])continue;
            if(b[i]<i){
                for(int j=b[i];j<i;++j){
                    if(b[j]<1||b[j]>=i){
                        flag=false;
                        break;
                    }
                }
            }else{
                for(int j=i+1;j<=b[i];++j){
                    if(b[j]<=i){
                        flag=false;
                        break;
                    }
                }
            }
            if(!flag)break;
        }
        if(flag){
            ans=(ans+qpow(p,s))%mod;
            // for(int i=1;i<=n;++i){
            //     fprintf(stderr,"%d ",b[i]);
            // }
            // fprintf(stderr,"\n");
        }
        return;
    }
    if(a[u]==0){
        b[u]=0;
        dfs(u+1);
    }
    for(int i=1;i<=n;++i){
        b[u]=i;
        dfs(u+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>cid>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;++i)cin>>a[i];
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}