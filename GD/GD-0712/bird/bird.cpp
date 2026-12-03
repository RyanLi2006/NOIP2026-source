#include<bits/stdc++.h>
using namespace std;
long long ans,sum,c,t,n,p,a[5005],b[5005];
const long long mod=1e9+7;
long long ksm(int a,int b){
	a%=mod;int res=1,t=1;
	while(b){
		t=t*a%mod;
		if(b&1)res=res*t%mod;
		b>>=1;
	}
	return res;
}
void dfs(int now){
	if(now>n){
		int s=0;
		for(int j=1;j<=n;j++)s+=b[j];
		ans+=ksm(p,s);
		return;
	}
	if(a[now]==0)dfs(now+1);
	for(int i=1;i<=n;i++){
		b[now]=i;
		dfs(now+1);
		b[now]=a[now];
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;while(t--){
		cin>>n>>p;ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
		}
		if(c<=9){
			dfs(1);
		}
		else{
			for(int i=1;i<=n;i++){
				if(a[i]==0)ans+=ksm(p,sum);
				for(int j=1;j<=n;j++)ans+=ksm(p,sum-(a[i]-j));
			}
		}
		cout<<ans%mod<<'\n';
	}
	return 0;
}
