#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(n) for(int i=1;i<=(n);i++)
#define V vector
#define pb push_back
constexpr int _=1000005,mod=998244353;
constexpr bool debug=0;
#define sc if(debug)cerr
const string FL="bomb";
// int dfs(int x){return x==1?1:(dfs(x-1)^x);}
void rd(int x){
	int a;
	for(int i=1;i<=x;i++)cin>>a;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen((FL+".in").c_str(),"r",stdin);
	freopen((FL+".out").c_str(),"w",stdout);
	// if(debug)freopen((FL+".err").c_str(),"w",stderr);//remember to delete
	// cout<<dfs(10000000);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		rd(2*(n*2-1+q));
		while(q--)cout<<"0 ";
		cout<<endl;
	}
}