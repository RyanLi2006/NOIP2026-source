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
string name="brave";
int n;
vector<int> vec;
void solve(){
    cin>>n,vec.resize(n);
    for(int &x:vec) cin>>x;
    for(int x:vec){
        string s="./"+name+" < "+name+to_string(x)+".in > "+name+to_string(x)+".out";
        system(s.c_str()),s="diff "+name+to_string(x)+".out "+name+to_string(x)+".ans -b -w";
        if(system(s.c_str())) cout<<"Wrong Answer on test #"<<x<<endl;
        else cout<<"Accepted on test #"<<x<<endl;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int t=1;
    // cin>>t;
    while(t--) solve();
    return 0;
}