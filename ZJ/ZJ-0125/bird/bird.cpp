#include <bits/stdc++.h>
#define endl '\n'
#define ll long long
#define PII pair<int,int>
#define fi first
#define se second
#define INF 0x3f3f3f3f3f3f3f3f
#define MOD 1000000007
using namespace std;
int C,_,n,p,a[23],b[23];
bool hv[23],out[23];
ll ans,pw[5003];
inline ll check(){
    for(int i = 1;i<=n;i++)hv[i] = out[i] = 0;
    for(int i = 1;i<=n;i++)
        if(b[i]==a[i])out[i] = 1;
    for(int i = 1;i<=n;i++)
        if(b[i]!=a[i])
            for(int j = min(i,b[i]);j<=max(i,b[i]);j++)
                hv[j] = 1;
    for(int c = 1;c<=n;c++)
        for(int i = 1;i<=n;i++)
            if(out[i] && hv[i]){
                out[i] = 0;
                for(int j = min(i,b[i]);j<=max(i,b[i]);j++)
                    hv[j] = 1;
            }
    for(int i = 1;i<=n;i++)if(b[i]==i)out[i] = 1;
    int sum = 0;
    for(int i = 1;i<=n;i++){
        sum+=b[i];
        if(out[i] || b[i]<i)continue;
        for(int j = i+1;j<=n;j++)
            if(!out[j] && b[j]<j && b[j]<=i && j<=b[i])return 0;
    }
    return pw[sum];
}
inline void dfs(int idx){
    if(idx>n){
        (ans+=check())%=MOD;
        return;
    }
    if(a[idx]==0){
        for(int i = 0;i<=n;i++){
            b[idx] = i;
            dfs(idx+1);
        }
    }
    else{
        for(int i = 1;i<=n;i++){
            b[idx] = i;
            dfs(idx+1);
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>C>>_;
    while(_--){
        cin>>n>>p;
        pw[0] = 1;
        for(int i = 1;i<=n*n;i++)pw[i] = pw[i-1]*p%MOD;
        for(int i = 1;i<=n;i++)cin>>a[i];
        ans = 0;
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}