#include<bits/stdc++.h>
using namespace std;
const int N=5050,mod=1e9+7;
int a[N],n,p;
int pw[N*N];
void slv(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*p%mod;
    vector<int> vec;
    for(int i=1;i<=n;i++) vec.push_back(a[i]);
    map<vector<int>,int> mp;
    queue<vector<int>> q;q.push(vec);mp[vec]=1;
    while(!q.empty()){
        vector<int> p=q.front();q.pop();
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                for(int k=i;k<=j;k++){
                    vector<int> t=p;
                    for(int x=i;x<=j;x++) t[x]=k+1;
                    if(!mp[t]) mp[t]=1,q.push(t);
                }
            }
        }
    }
    int ans=0;
    for(auto x:mp){
        vector<int> v=x.first;
        int s=0;for(auto t:v) s+=t;
        ans=(ans+pw[s])%mod;
    }cout<<ans<<'\n';
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int sub,t;cin>>sub>>t;
    while(t--) slv();
    return 0;
}