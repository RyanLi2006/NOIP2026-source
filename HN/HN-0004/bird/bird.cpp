#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int kmaxn=500+10,mod=1e9+7;
int idT,T;
//区间内必须覆盖一个值的答案
int n,P,a[kmaxn],kP[kmaxn*kmaxn];
set<vector<int>>D;
void dfs(vector<int>X){
    if(D.find(X)!=D.end())return ;
    D.insert(X);
    vector<int>nw=X;
    for(int l=0;l<X.size();l++){
        for(int r=l;r<X.size();r++){
            for(int d=l+1;d<=r+1;d++){
                nw=X;
                for(int j=l;j<=r;j++)nw[j]=d;
                dfs(nw);
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>idT>>T;
    while(T--){
        cin>>n>>P;
        kP[0]=1;
        for(int i=1;i<kmaxn*kmaxn;i++){
            kP[i]=kP[i-1]*P%mod;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        D.clear();
        vector<int>c;
        for(int i=1;i<=n;i++)c.push_back(a[i]);
        dfs(c);
        int ans=0;
        for(vector<int>i:D){
            int sum=0;
            for(int j:i)sum+=j;
            ans+=kP[sum];
        }
        cout<<ans%mod<<"\n";
    }
    return 0;
}