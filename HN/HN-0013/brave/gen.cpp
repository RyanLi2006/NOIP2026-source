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
const int N=10,Q=1,V=20,K=30;
mt19937_64 rd(chrono::steady_clock::now().time_since_epoch().count());
void solve(){
    cout<<N<<" "<<Q<<endl;
    for(int i=1;i<=N;i++) cout<<rd()%V+1<<" ";
    cout<<endl;
    vector<int> vec;
    map<int,int> mp;
    for(int i=1;i<=N;i++){
        int x=rd()%V+1;
        while(mp[x]) x=rd()%V+1;
        vec.pb(x),mp[x]=1;
    }
    sort(vec.begin(),vec.end());
    for(int x:vec) cout<<x<<" ";
    cout<<endl;
    for(int i=1;i<=Q;i++){
        int x=rd()%V+1;
        while(mp[x]) x=rd()%V+1;
        cout<<rd()%V+1<<" "<<x<<" "<<rd()%K+1<<endl;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c=0,t=1;
    cout<<c<<" "<<t<<endl;
    while(t--) solve();
    return 0;
}