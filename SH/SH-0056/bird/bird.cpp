#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define MOD 1000000007
ll n,p,a[10];
vector<ll> A;
map<vector<ll>,int> rec;

void dfs(vector<ll> S){
    ll s=0;
    for(ll i:S) s+=i;
    rec[S]=s;
    vector<ll> B=S;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int i=l;i<=r;i++){
                vector<ll> B=S;
                for(int j=l-1;j<r;j++) B[j]=i;
                if(rec.count(B)) continue;
                dfs(B);
            }
        }
    }
}
ll fpm(ll a,ll p){
    ll ans=1;
    while(p){
        if(p&1) ans=(ans*a)%MOD;
        a=(a*a)%MOD;
        p>>=1;
    }
    return ans;
}
void solve_brute(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    A.clear();
    for(int i=1;i<=n;i++) A.push_back(a[i]);
    dfs(A);
    ll ans=0;
    for(auto it=rec.begin();it!=rec.end();it++){
        auto C=(*it).second;
        ans+=fpm(p,C);
    }
    cout<<ans%MOD<<endl;
}
void clear(){
    rec.clear();
}
//g++ -std=c++14 -O2 -static -Wall bird.cpp -o bird
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll c,T;cin>>c>>T;
    while(T--){
        solve_brute();
        clear();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
//big#Surprise@26
