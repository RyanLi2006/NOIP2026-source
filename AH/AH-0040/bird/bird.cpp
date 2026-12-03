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
int n,p;
map<vector<int>,int> mp;
void solve(vector<int> vec){
	if(mp.count(vec)){
		return;
	}
	mp[vec]=1;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				vector<int> tmp=vec;
				for(int t=l;t<=r;t++){
					tmp[t-1]=x;
				}
				solve(tmp);
			}
		}
	}
}
int a[N];
int pw[N];
void solve_(){
	cin>>n>>p;
	mp.clear();
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	vector<int> tmp;
	for(int i=1;i<=n;i++){
		tmp.push_back(a[i]);
	}
	solve(tmp);
	pw[0]=1;
	for(int i=1;i<=n*n;i++){
		pw[i]=pw[i-1]*p%MOD;
		pw[i]%=MOD;
	}
	int ans=0;
	for(auto [x,y]:mp){
		int sum=0;
		for(auto i:x){
			sum+=i;
		}
		ans+=pw[sum];
		ans%=MOD;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int cid=0,multitest=1,testcase=1;
	if(multitest){
		cin>>cid>>testcase;
	}
	while(testcase--){
		if(cid<=2){
			solve_();
		}
	}
	return 0;
}
