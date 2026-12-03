#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll mod=1e9+7;

ll qp(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

int T;

int n,p;
int s[5005];

unordered_set<string> vis; 

void dfs(string cur){
	if(vis.count(cur)) return;
	vis.insert(cur);
	
	for(int x=0;x<n;++x){
		for(int l=0;l<=x;++l){
			for(int r=x;r<n;++r){
				string ne=cur;
				for(int i=l;i<=r;++i) ne[i]=(char)(x+1);
				dfs(ne);
			}
		}
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>T>>T;
	
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>s[i];
		
		string str;
		for(int i=1;i<=n;++i) str+=(char)s[i];
		
		vis.clear();
		
		dfs(str);
		
		ll ans=0;
		
		for(string s:vis){
			int sum=0;
			for(char c:s) sum+=c;
			ans+=qp(p,sum);
		}
		
		cout<<ans%mod<<endl;
	}
	
	return 0;
}
