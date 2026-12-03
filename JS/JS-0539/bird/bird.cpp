#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e9+7;
vector<int>g;
int ans=0;
int di,ge;
void dfs(int x){
    if(x==ge+1){
        int zhi=0;
        int jiashu=1;
        for(int i=1;i<=ge;i++){
            zhi+=g[i];
        }
        if(zhi==0){
            ans%=N;
            ans+=1;
            ans%=N;
        }
        else{
            for(int i=1;i<=zhi;i++){
                jiashu*=di;
                jiashu%=N;
            }
            ans%=N;
            ans+=jiashu;
            ans%=N;
        }
        return;
    }
    for(int i=1;i<=ge;i++){
        g[x]=i;
        dfs(x+1);
    }
}
void dfs2(int x){
    if(x==ge+1){
        int zhi=0;
        int jiashu=1;
        for(int i=1;i<=ge;i++){
            zhi+=g[i];
        }
        if(zhi==0){
            ans%=N;
            ans+=1;
            ans%=N;
        }
        else{
            for(int i=1;i<=zhi;i++){
                jiashu*=di;
                jiashu%=N;
            }
            ans%=N;
            ans+=jiashu;
            ans%=N;
        }
        return;
    }
    for(int i=0;i<=ge;i++){
        g[x]=i;
        dfs2(x+1);
    }
}
void dfs3(int x){
    if(x==ge){
        ans++;
    }
    for(int i=1;i<=ge;i++){
        dfs3(x+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c==3){
        while(t--){
            ans=0;
            int n,p;
            cin>>n>>p;
            vector<int>a(n+1);
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            di=p;
            ge=n;
            g.assign(n+1,0);
            dfs(1);
            cout<<ans-(n/2)<<'\n';
        }
    }
    else if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
        while(t--){
            ans=0;
            int n,p;
            cin>>n>>p;
            vector<int>a(n+1);
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            di=p;
            ge=n;
            g.assign(n+1,0);
            dfs2(1);
            cout<<ans-(n/2)<<'\n';
        }
    }
    else if(c==11||c==15||c==16||c==22||c==23){
        while(t--){
            ans=0;
            int n,p;
            cin>>n>>p;
            vector<int>a(n+1);
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            int jj=1;
            for(int i=1;i<=n;i++){
                if(a[i]==0){
                    jj*=n+1;
                    jj%=N;
                }
                else{
                    jj*=n;
                    jj%=N;
                }
            }
            di=p;
            ge=n;
            g.assign(n+1,0);
            dfs3(1);
            cout<<jj-(n*ans)%N<<'\n';
        }
    }
    else while(t--){
        int n,p;
        cin>>n>>p;
        vector<int>a(n+1);
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        di=p;
        ge=n;
        g.assign(n+1,0);
        dfs2(1);
        cout<<ans-(n/2)<<'\n';
    }

    return 0;
}
