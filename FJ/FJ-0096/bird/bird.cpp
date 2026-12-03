#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int mod=1000000007;
int _,t,n,p,a[5001],c[5001],w,s,x,y;
vector<vector<int>>ans;
inline int pw(int i,int j,int k=1){
    while(j){
        if(j&1){
            k=k*i%mod;
        }
        i=i*i%mod;
        j>>=1;
    }
    return k;
}
inline void dfs(int i){
    if(i==n){
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                x=0;
                y=n+1;
                for(int k=i;k<=j;k++){
                    if(c[k]==i){
                        x=max(x,k);
                    }
                    if(c[k]==j){
                        y=min(y,k);
                    }
                }
                if(x>y){
                    return;
                }
            }
            if(c[i]!=0&&c[i]!=i){
                for(int j=min(i,c[i]);j<=max(i,c[i]);j++){
                    if(c[j]==0){
                        return;
                    }
                }
            }
        }
        vector<int>res;
        for(int i=1;i<=n;i++){
            if(c[i]==0){
                res.push_back(a[i]);
            }
            else{
                res.push_back(c[i]);
            }
        }
        ans.push_back(res);
        return;
    }
    for(int k=0;k<=n;k++){
        c[i+1]=k;
        dfs(i+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","wb",stdout);
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>_>>t;
    while(t--){
        ans.clear();
        ans.shrink_to_fit();
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(0);
        sort(ans.begin(),ans.end());
        s=0;
        for(int i=0;i<ans.size();i++){
            w=1;
            if(i==0||ans[i]!=ans[i-1]){
                for(int j:ans[i]){
                    w=w*pw(p,j)%mod;
                }
                s=(s+w)%mod;
            }
        }
        cout<<s<<'\n';
    }
    return 0;
}