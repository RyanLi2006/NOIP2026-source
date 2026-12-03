#include<bits/stdc++.h>
using namespace std;
int a[200010],n,p,mod=1e9+7,b[200010];
int cnt=0;
long long qsm(long long a,long long b){
	long long ret=1;
	while(b){
		if(b%2)ret=ret*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ret;
}
int ck(){
	for(int i=1;i<=n;i++){
		if(a[i]!=i&&a[i]!=b[i]){
			for(int j=i;j<=a[i];j++){
				if(a[j]==i||a[j]==0||a[j]<i)return 0;
			}
			for(int j=i;j>=a[i];j--){
				if(a[j]==i||a[j]==0||a[j]>i)return 0;
			}
		}
		if(a[i]==0){
			for(int j=1;j<=n;j++){
				if(a[j]!=b[j]&&a[j]==i)return 0;
			}
		}
	}
	return 1;
}
int ret=0;
void dfs(int x){
	if(x==n+1){
		if(ck()){
			cnt++;
			int kl=0;
			for(int i=1;i<=n;i++)kl+=a[i];
			ret=(ret+qsm(p,kl))%mod;
		}
		return;
	}
	a[x]=b[x];
	if(b[x]==0)dfs(x+1);
	for(int i=1;i<=n;i++){
		a[x]=i;
		dfs(x+1);
		a[x]=b[x];
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		ret=0;
		cnt=0;
		dfs(1);
		cout<<ret<<'\n';
	}
	return 0;
}
