#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7,N=5005;
unordered_map<string,bool> mp;
long long ans;
int n,p,a[N];
long long qpow(long a,long b){
	long long res=1;
	while(b){
		if(b&1) res=(a*res)%mod;
		a=(a*a)%mod;
		b>>=1;
	}return res;
}
void dfs(int s,string x){
	if(s==10){
		if(mp[x]) return;
		mp[x]=1;
		int sum=0;
		for(int i=1;i<=n;++i) sum+=x[i]-'0';
		ans+=qpow(p,sum);
		return;
	}for(int i=1;i<=n;++i){
		string good=x;
		for(int l=i;l>=1;--l){
			x[l]=i+'0';
			string bad=good;
			for(int r=i;r<=n;++r){
				bad[r]=i+'0';
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		string s;
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			s[i]=a[i]+'0';
		}
		dfs(1,s);
		cout<<ans<<'\n';
	}
	
	return 0;
}
