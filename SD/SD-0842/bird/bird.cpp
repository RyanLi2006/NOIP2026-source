#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
const int N=5e3+10;
int a[N];
int d[N],n,p;
int ans;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res*=a,res%=MOD;
		b>>=1,a*=a,a%=MOD;
	}
	return res;
}
void dfs(int step){
	if(step>n){
		int mmax=0,sum=0;
		for(int i=1;i<=n;i++){
			sum+=d[i];
			if(d[i]==a[i])continue;
			if(mmax>d[i])return;
			if(d[i]==0&&a[i]!=0)return;
			mmax=d[i];
		}
		ans+=ksm(p,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		d[step]=i;
		dfs(step+1);
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	} 
	return 0;
}

