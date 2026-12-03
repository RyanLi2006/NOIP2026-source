#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
#define int long long
using namespace std;
const int mod=1000000007;
int tskid,t,n,p,a[5005],b[5005],ans,c[5005],in[5005],f[5005];
int f_pow(int a,int b){
    int res=1;
    while(b>0){
        if(b&1) res*=a,res%=mod;
        a*=a,a%=mod;b>>=1;
    }
    return res;
}
vector<int>s[5005],son[5005];
int getans(int x){
    if(x==n+1){
        // for(int i=1;i<=n;i++) cout<<b[i]<<' ';
        // for(int i=1;i<=n;i++) cout<<c[i]<<' ';cout<<'\n';
        bool suc=1; 
        for(int i=1;i<=n;i++){
            son[i].clear(),son[i].shrink_to_fit();s[i].clear();s[i].shrink_to_fit();
            f[i]=0;in[i]=0;
        }
        for(int i=1;i<=n;i++){
            int l=1e18,r=0;
            for(int j=1;j<=n;j++){
                if(b[j]==i&&c[j]!=-1) l=min(l,j),r=max(r,j);
            }
            if(l==1e18) continue;
            l=min(l,i),r=max(r,i);
            for(int j=l;j<=r;j++){
                if(b[j]==i){
                    f[j]=i;
                }else{
                    if(c[j]<0){
                        suc=0;
                        break;
                    }
                    son[j].push_back(i);
                }
            }
        }
        if(!suc) return 0;
        for(int i=1;i<=n;i++){
            if(f[i]&&son[i].size()){
                for(auto y:son[i]){
                    // cout<<"edge "<<i<<' '<<f[i]<<' '<<y<<'\n';
                    s[f[i]].push_back(y),in[y]++;
                }
            }
        }
        queue<int>q;
        int cnt=0;
        for(int i=1;i<=n;i++){
            if(in[i]==0) q.push(i);
        }
        while(q.size()){
            int u=q.front();q.pop();cnt++;
            for(int i=0;i<s[u].size();i++){
                int y=s[u][i];
                in[y]--;
                if(in[y]==0) q.push(y);
            }
        }
        if(suc&&cnt==n){
            int sum=0;
            for(int i=1;i<=n;i++){
                sum+=b[i];
                // cout<<b[i]<<' ';
            }
            // cout<<'\n';
            ans=(ans+f_pow(p,sum))%mod;
            return 1;
        }
        return 0;
    }
    if(a[x]==b[x]){
        c[x]=-1;
        if(!getans(x+1)){
            if(a[x]==0) return 0;
            c[x]=a[x];
            return getans(x+1);
        }else return 1;
    }else{
        c[x]=a[x];
        return getans(x+1);
    }
}
void dfs(int x){
    if(x==n+1){
        getans(1);
        return;
    }
    for(int i=0;i<=n;i++){
        if(a[x]!=0&&i==0) continue;
        b[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>tskid>>t;
    while(t--){
        cin>>n>>p;ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<'\n';
    }  
    return 0;
}