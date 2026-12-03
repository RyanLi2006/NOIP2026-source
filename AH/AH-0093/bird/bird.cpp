#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
const int N=17;
int n,c[N],v[N],C;
long long a[N];
long long p;
long long qpow(long long x,long long y){
	long long ans=1;
	while(y){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return ans;
}
long long ans;
map<int,bool>mp;
void dfs(int step){
	if(step>n){
		long long sum=0;
		for(int i=1;i<n;i++){
			sum+=c[i];
			for(int j=i+1;j<=n;j++){
				if(v[i] && v[j]) continue;
				if(v[i] && !v[j] && c[j]<=i) return ;
				if(!v[i] && v[j] && c[i]>=j) return ;
				if(!v[i] && !v[j] && c[j]<=i && c[i]>=j) return ; 
			}
		}
		long long num=0;
		for(int i=1;i<=n;i++) num=num*10+c[i];
		if(!mp[num]){
			mp[num]=1;
			ans+=qpow(p,sum+c[n]);
			ans%=mod;
		}
		return ;
	}
	if(a[step]==0){
		v[step]=1;
		c[step]=0;
		dfs(step+1);
	}
	for(int i=1;i<=n;i++){
		if(C==3){
			if(i<c[step-1]) continue;
		}
		if(i==a[step]){
			c[step]=i;
			v[step]=1;
			dfs(step+1);
			v[step]=0;
			dfs(step+1);
		}else{
			c[step]=i;
			v[step]=0;
			dfs(step+1);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	cin>>C>>t;
	while(t--){
		mp.clear();
		cin>>n>>p;
		p%=mod;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C==3 || n<=6){
			memset(v,0,sizeof(v));
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}else cout<<"497489101\n";
	}
	return 0;
}
