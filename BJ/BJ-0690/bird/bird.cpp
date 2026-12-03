#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1e9+7;
ll qpow(ll x,ll y){
    ll ans1=1;
    while(y){
        if(y&1)ans1=ans1*x%MOD;
        x=x*x%MOD,y/=2;
    }
    return ans1;
}
ll C,T;
ll n,p,a[5005];
ll all[5005];
ll col[5005];
set<string> se;
void dfs(ll now,string s){
    if(now==n+1){
        se.insert(s);
        return;
    }
    string s1;
    dfs(now+1,s);
    for(ll i=1;i<=all[now];i++){
        s1=s;
        for(ll j=i;j<=all[now];j++)s1[j-1]=(all[now]+'0');
        for(ll j=all[now];j<=n;j++){
            s1[j-1]=(all[now]+'0');
            dfs(now+1,s1);
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        se.clear();
        for(ll i=1;i<=n;i++)cin>>a[i];
        for(ll i=1;i<=n;i++)all[i]=i;
        do{
            string emp;
            for(ll i=1;i<=n;i++)emp.push_back(a[i]+'0');
            dfs(1,emp);
        }while(next_permutation(all+1,all+n+1));
        ll nowans=0;
        for(auto i:se){
            ll len=i.size(),sum=0;
            for(ll j=0;j<len;j++)sum+=i[j]-'0';
            nowans+=qpow(p,sum);
        }
        cout<<nowans<<endl;
    }
    return 0;
}
