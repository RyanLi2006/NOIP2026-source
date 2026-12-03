#include <bits/stdc++.h>
using namespace std;

void open_file(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}

constexpr int N=5005,mod=1e9+7;
using ll=long long;
int c,t;
int n,p;
int a[N],b[N];
set<string> ans;
ll sum;

ll power(ll a,ll b){
	ll ans=1;
	a%=mod,b%=mod;
	for (;b;b>>=1){
		if (b&1) ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}

void dfs(int p){
	string s="";
	for (int i=1;i<=n;++i)
		s=s+(char)(b[i]+'0');
//	cerr<<s<<'\n';
	if (ans.find(s)!=ans.end()) return ;
	ans.insert(s);
	int d[85];
	for (int i=1;i<=n;++i){
		for (int l=1;l<=i;++l)
			for (int r=i;r<=n;++r){
//				cerr<<i<<' '<<l<<' '<<r<<'\n';
				for (int k=1;k<=n;++k){
					d[k]=b[k];
					b[k]=(k>=l && k<=r?i:b[k]);
				}
				dfs(p+1);
				for (int k=1;k<=n;++k){
					b[k]=d[k];
				}
			}
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	open_file("bird");
	cin>>c>>t;
	while (t--){
		cin>>n>>p;
		for (int i=1;i<=n;++i)
			cin>>a[i],b[i]=a[i];
		dfs(1);
		for (int i=1;i<=n;++i){
			for (int l=1;l<=i;++l)
				for (int r=i;r<=n;++r){
					for (int k=1;k<=n;++k)
						b[k]=(k>=l && k<=r?i:a[k]);
					dfs(1);
				}
		}
		for (string s:ans){
//			cerr<<s<<' ';
			ll cnt=0;
			for (unsigned int i=0;i<s.size();++i)
				cnt+=s[i]-'0';
			sum=(sum+power(p,cnt))%mod;
		}
		cout<<sum<<'\n';
		ans.clear();
		sum=0;
	}
	return 0;
}
/*

0 1
3 1
3 2 1

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
