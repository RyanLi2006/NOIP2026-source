#include<bits\stdc++.h>
using namespace std;
long long c,t1,n,p,a[5001],poww[257],l,ans,o,s,t[5001],mod=1e9+7;
void dfs(long long x){
	if(x==n+1){
		o=0;
		for(long long i=1;i<=n;i++)
			for(long long j=1;j<i;j++)
				if(t[i]!=a[i]&&t[j]!=a[j]&&t[i]<=j&&t[j]>=i) o=1;
		if(!o){
			s=0;
			for(long long i=1;i<=n;i++)
				s+=t[i];
			ans+=poww[s];
		}
		return;
	}
	for(long long i=0;i<=n;i++){
		t[x]=i;
		dfs(x+1);
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t1;
	for(long long o=0;o<t1;o++){
		cin>>n>>p;
		poww[0]=1;
		for(long long i=1;i<=n*n;i++)
			poww[i]=poww[i-1]*p%mod;
		for(long long i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
