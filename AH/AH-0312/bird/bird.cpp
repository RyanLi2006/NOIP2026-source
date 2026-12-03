#include<bits/stdc++.h>
#define int long long
#define MOD 1000000007
using namespace std;
int c,t;
int n,p;
vector<int>a;
map<vector<int>,int>mp;
int qpow(int a,int b,const int m=MOD){
	int s=a,ans=1;
	while(b){
		if(b&1) ans=ans*s%m;
		s=s*s%m;
		b>>=1;
	}
	return ans;
}
int cal(const vector<int>&u){
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=u[i];
		sum%=MOD;
	}
	return qpow(p,sum);
}
void dfs(const vector<int>&u){
	if(mp.find(u)!=mp.end()){
		return;
	}
	mp[u]=cal(u);
	auto v=u;
	for(int l=1;l<=n;l++){
		for(int x=l;x<=n;x++){
			for(int r=x;r<=n;r++){
				v=u;
				for(int _=l;_<=r;_++){
					v[_]=x;
				}
				dfs(v);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	clog.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		a.clear();
		a.resize(n+1);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		mp.clear();
		dfs(a);
		int ans=0;
		for(auto u:mp){
			ans+=u.second;
			ans%=MOD;
		}
		cout<<ans<<endl;
	}
	return 0;
}
