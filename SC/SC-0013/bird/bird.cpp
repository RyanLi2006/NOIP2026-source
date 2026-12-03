#include<bits/stdc++.h>
#define int long long
using namespace std;const int N=5005,MOD=1e9+7;
int n,p,pw[N];set<vector<int>> S;
inline void solve(vector<int> a){
	if(S.find(a)!=S.end())return;
	S.emplace(a);
	for(int l=1;l<=n;l++)for(int r=l;r<=n;r++){
		vector<int> b=a;
		for(int x=l;x<=r;x++){
			for(int i=l;i<=r;i++)b[i]=x;
			solve(b);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int _c,_T;cin>>_c>>_T;
	while(_T--){
		cin>>n>>p;vector<int> a(n+1,0);S.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		pw[0]=1;
		for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%MOD;
		solve(a);int ans=0;
		for(vector<int> t:S){
			int s=0;
			for(int x:t)s+=x;
			(ans+=pw[s])%=MOD;
		}
		cout<<ans<<"\n";
	}
	return 0;
}