#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,n,P,ans,sum;
const ll MOD=1e9+7;
ll fpow(ll p,ll a){
ll res=1;
while(a!=0){
    if(a%2==1) res=(res*p)%MOD;
    p=(p*p)%MOD;
    a/=2;
}
return res;
}
map<vector<int>,bool>vis;
void dfs(ll id,ll l,ll r,vector<int> &c){
vector<int>b(85,0);
for(int i=1;i<=n;i++){
    if(i>=l&&i<=r) b[i]=id;
    else b[i]=c[i];
}
if(vis[b]) return;
sum=0;
for(int i=1;i<=n;i++){sum+=b[i];sum%=MOD;}
ans+=fpow(P,sum);
ans%=MOD;
vis[b]=1;
for(int k=1;k<=n;k++){
    for(int i=1;i<=k;i++){
        for(int j=k;j<=n;j++){
            dfs(k,i,j,b);
        }
    }
}
}
int main(){
freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
cin >> c;
cin >> T;
while(T--){
    cin >> n >> P;
    vis.clear();
    sum=0;
    vector<int> a(85,0);
    for(int i=1;i<=n;i++){
        cin >> a[i];
        sum+=a[i];
        ans=fpow(P,sum);
    }
    vis[a]=1;
for(int k=1;k<=n;k++){
    for(int i=1;i<=k;i++){
        for(int j=k;j<=n;j++){
            dfs(k,i,j,a);
        }
    }
}
cout << ans << "\n";
ans= 0;
}
return 0;
}
