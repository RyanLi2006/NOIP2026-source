#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N=5005,MOD=1e9+7;
int n,p,a[N],cnt;
set<vector<int>> s;

int mypow(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=ret*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ret;
}
const int VA_apple=1e6;
void dfs(vector<int> v){
	if(++cnt>=VA_apple)return;
	s.insert(v);
//	for(int i:v)cout<<i<<" ";
//	cout<<v.size()<<"][][][]\n";
//	cout<<s.size()<<" pp\n";
	for(int l=1;l<=n;l++){
		for(int x=l;x<=n;x++){
			for(int r=x;r<=n;r++){
				vector<int> tmp=v;
				for(int i=l;i<=r;i++)tmp[i-1]=x;
				if(tmp==v||s.count(tmp))continue;
//				cout<<tmp[0]<<'\n';
//	for(int i:tmp)cout<<i<<" ";
//	cout<<tmp.size()<<"][][][]\n";
				dfs(tmp);
				if(++cnt>=VA_apple)return;
			}
		}
	}
}

void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
//	fill(a+1,a+n+1,0);
	vector<int> v;s.clear();for(int i=1;i<=n;i++)v.push_back(a[i]);
	cnt=0,dfs(v);
	int ans=0;
	for(auto t:s){
		int sum=0;
		for(int i:t)sum+=i;//,cout<<i<<' ';cout<<'\n';
//		cout<<sum<<'\n';
		ans=(ans+mypow(p,sum))%MOD;
	}
	cout<<ans<<'\n';
}
void dodo(){
	
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	int c,t;cin>>c>>t;
//	if(c>=3){
//		while(t--)dodo();
//		return 0;
//	}
	while(t--)solve();
	return 0;
}

