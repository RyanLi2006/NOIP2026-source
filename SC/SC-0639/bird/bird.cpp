#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=1e9+7;
int C,T;
int n,p;
int a[N],b[N];
long long ans;
vector<int> g[200000];
map<vector<int>,int> mp;
int fl[200000];
queue<int> q;
int cnt;
void dfs(int x){
    if(x>n){
        cnt++;
        fl[cnt]=0;
        for(int i=1;i<=n;i++){
            g[cnt].push_back(b[i]);
        }
        mp[g[cnt]]=cnt;
        return ;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        cnt=0;
        dfs(1);
        vector<int> tmp;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            tmp.push_back(a[i]);
        }
        fl[mp[tmp]]=1;
        q.push(mp[tmp]);
        ans=0;
        while(q.size()){
            int x=q.front();
            q.pop();
            for(int i=1;i<=n;i++){
                for(int l=1;l<=i;l++){
                    for(int r=i;r<=n;r++){
                        tmp=g[x];
                        for(int k=l;k<=r;k++){
                            tmp[k-1]=i;
                        }
                        int id=mp[tmp];
                        if(fl[id]==0){
                            fl[id]=1;
                            q.push(id);
                        }
                    }
                }
            }
        }
        for(int i=1;i<=cnt;i++){
            if(fl[i]==0) continue;
            tmp=g[i];
            int sum=0,mul=1;
            for(int j=1;j<=n;j++){
                sum+=tmp[j-1];
            }
            for(int j=1;j<=sum;j++){
                mul=1ll*mul*p%mod;
            }
            ans=(ans+mul)%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}