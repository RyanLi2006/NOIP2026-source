#include<bits/stdc++.h>
using namespace std;
long long n,p,powp[110];
map<array<long long,7>,long long> m;
const int mod=1e9+7;
void dfs(array<long long,7> a){
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				array<long long,7> b=a;
				for(int j=l;j<=r;j++)	b[j]=i;
				if(m[b]==0)	m[b]=1,dfs(b);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		array<long long,7> a;
		for(int i=0;i<=6;i++)	a[i]=0;
		for(int i=1;i<=n;i++)	cin>>a[i];
		powp[0]=1;
		for(int i=1;i<=100;i++)	powp[i]=powp[i-1]*p%mod;
		m.clear();
		m[a]=1;
		dfs(a);
		long long ans=0;
		for(auto it:m){
			long long c=0;
			for(int i=1;i<=n;i++)	c+=it.first[i];
			ans+=powp[c],ans%=mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

