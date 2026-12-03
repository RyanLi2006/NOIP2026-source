#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p,a[5005],box[5005],ans;
bool vis[5005],sp[5005];
const int mod=1e9+7;
int mypow(int A,int B){
    int ans=1;
    while(B){
        if(B&1){
            ans=ans*A%mod;
        }
        A=A*A%mod;
        B>>=1;
    }
    return ans;
}
bool chk(){
    for(int i=1;i<=n;i++){
        vis[i]=0;
        sp[i]=0;
    }
    for(int i=1;i<=n;i++){
        if(a[i]!=box[i]){
            sp[i]=1;
            for(int j=min(i,box[i]);j<=max(i,box[i]);j++){
                vis[j]=1;
            }
        }
    }
    while(1){
        bool flag=0;
        for(int i=1;i<=n;i++){
            if(a[i]==box[i]&&vis[i]&&!sp[i]){
                flag=1;
                sp[i]=1;
                for(int j=min(i,box[i]);j<=max(i,box[i]);j++){
                    vis[j]=1;
                }
            }
        }
        if(!flag) break;
    }
    for(int i=1;i<=n;i++){
        if(box[i]==0&&sp[i]) return 0;
    }
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            if(sp[i]&&sp[j]){
                if(box[i]>=j&&box[j]<=i) return 0;
            }
        }
    }
    return 1;
}
void dfs(int cur){
    if(cur>n){
        if(chk()){
            int s=0;
            for(int i=1;i<=n;i++){
                s+=box[i];
            }
            ans=(ans+mypow(p,s))%mod;
        }
        return ;
    }
    if(a[cur]==0){
        box[cur]=0;
        dfs(cur+1);
    }
    for(int i=1;i<=n;i++){
        box[cur]=i;
        dfs(cur+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    if(C<=2){
        while(T--){
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }
        return 0;
    }
    return 0;
}
