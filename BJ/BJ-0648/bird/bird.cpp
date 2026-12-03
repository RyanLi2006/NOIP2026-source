#include<bits/stdc++.h>
using namespace std;
#define int long long
int power(int a,int b,int p){
	int res=1;
	while(b){
		if(b&1) res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
int mod=1e9+7,x,c,t,n,p,a[20],b[20],ans,minn[20],tmp;
void dfs(int step,int sum){
	if(step>n){
		ans+=power(p,sum,mod);
		return;
	}
	for(int i=minn[step];i<=n;i++){
		a[step]=i;
		if(b[step]!=0&&(i==0)) continue;
		tmp=minn[i];
		if(i>step&&(i!=b[step])) minn[i]=step+1;
		dfs(step+1,sum+i);
		minn[i]=tmp;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		memset(minn,0,sizeof(minn));
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		dfs(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}
