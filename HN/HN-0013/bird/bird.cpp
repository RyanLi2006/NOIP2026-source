#include<bits/stdc++.h>
using namespace std;
#define fi first
#define sc second
#define pii pair<int,int>
#define pdd pair<double,double>
#define pb push_back
#define umap unordered_map
#define mset multiset
#define pq priority_queue
#define ull unsigned long long
#define i128 __int128
#define ld long double
#define fixs fixed<<setprecision
#define FileIn(x) freopen(x".in","r",stdin)
#define FileOut(x) freopen(x".out","w",stdout)
#define FileIO(x) FileIn(x),FileOut(x)
const int maxn=5000+10;
const int mod=1e9+7;
int n,p,res;
vector<int> a;
map<vector<int>,int> mp;
int quickpow(int x,int y){
    int p=1;
    for(int i=y;i;i>>=1) p=1ll*p*((i&1)?x:1)%mod,x=1ll*x*x%mod;
    return p;
}
vector<int> work(vector<int> vec,int x,int l,int r){
    for(int i=l;i<=r;i++) vec[i]=x;
    return vec;
}
void solve(){
    cin>>n>>p,res=0,a.resize(n+1),mp.clear();
    for(int i=1;i<=n;i++) cin>>a[i];
    queue<vector<int> > q;
    q.push(a),mp[a]=1;
    while(q.size()){
        vector<int> vec=q.front();
        q.pop();
        for(int i=1;i<=n;i++){
            for(int l=1;l<=i;l++){
                for(int r=i;r<=n;r++){
                    vector<int> tmp=work(vec,i,l,r);
                    // for(int x:tmp) cerr<<x<<" ";cerr<<endl;
                    if(!mp[tmp]) mp[tmp]=1,q.push(tmp);
                }
            }
        }
    }
    for(auto it:mp){
        int sum=0;
        for(int x:it.fi) sum+=x;
        // for(int i=1;i<=n;i++) cerr<<it.fi[i]<<" ";cerr<<endl;
        // for(int x:it.fi) cerr<<x<<" ";cerr<<endl;
        res=(res+quickpow(p,sum))%mod;
    }
    cout<<res<<endl;
}
int main(){
    FileIO("bird");
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c=0,t=1;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}