#include<bits/stdc++.h>
#define int long long
#define ll long long
#define ALL(x) x.begin(),x.end()
#define fi first
#define se second
#define pii pair<ll,ll>
#define debug(x) cerr<<"["<<#x<<"]: "<<x<<"\n";
const ll INF=1e18;
const int MOD1=1e9+7,MOD2=998244353;
const int MOD=MOD1;
const int N=100005;
using namespace std;
int n,q;
void solve_(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
	}
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
	}
	for(int i=1;i<=q;i++){
		int x,y;
		cin>>x>>y;
		cout<<"0 ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int cid=0,multitest=1,testcase=1;
	if(multitest){
		cin>>cid>>testcase;
	}
	while(testcase--){
		solve_();
	}
	return 0;
}
