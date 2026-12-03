#include<bits/stdc++.h>
using namespace std;
const int N=5005,P=1e9+7;
using ll=long long;
int c,t,n,p,ans,x;
ll ksm(ll b,ll p){
    ll res=1;
    while(p){
        if(p&1)res=(res*b)%P;
        b=(b*b)%P,p>>=1;
    }
    return res;
}
struct myhash{
    hash<int> hsi;
    size_t operator()(const basic_string<int>&x)const{
        size_t res=0;
        for(int v:x)res=res*P+hsi(v);
        return res;
    }
};
basic_string<int>a;
unordered_set<basic_string<int>,myhash>vis;
queue<basic_string<int>>q;
int main(){
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> p,a.clear(),vis.clear();
        for(int i=1;i<=n;i++)cin >> x,a+=x;
        vis.insert(a),q.push(a),ans=0;
        while(!q.empty()){
            auto u=q.front();q.pop();
            ll s=0;
            for(int i:u)s+=i;
            ans=(ans+ksm(p,s))%P;
            for(int i=0;i<n;i++){
                for(int j=i;j<n;j++){
                    for(int k=i;k<=j;k++){
                        auto v=u;
                        for(int l=i;l<=j;l++)v[l]=k+1;
                        if(!vis.count(v))q.push(v),vis.insert(v);
                    }
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}