#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
long long n,m;
long long ksm(long long a,long long b){
	long long ans=1;
	while(b){
		if(b%2)ans=ans*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ans;
}
long long ans=0;
int p[10],pd[10],a[10];
int rt[4][4][4];
void dfs2(int x){
	if(x==n+1){
		if(!rt[a[1]][a[2]][a[3]]){
			rt[a[1]][a[2]][a[3]]=1;
			// cout<<a[1]<<" "<<a[2]<<" "<<a[3]<<"\n";
			ans=(ans+ksm(m,a[1]+a[2]+a[3]))%mod;
		}
		return;
	}
	int y[4];
	for(int i=1;i<=n;i++)y[i]=a[i];
	dfs2(x+1);
	for(int i=1;i<=p[x];i++){
		for(int j=p[x];j<=n;j++){
			for(int k=i;k<=j;k++)a[k]=p[x];
			dfs2(x+1);
			for(int k=i;k<=j;k++)a[k]=y[k];

		}
	}
}
void dfs(int x){
	if(x==n+1){
		// for(int i=1;i<=n;i++)cout<<p[i]<<" ";
		dfs2(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(!pd[i]){
			pd[i]=1;
			p[x]=i;
			dfs(x+1);
			pd[i]=0;
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		if(n>=4){
			cout<<"0\n";
			continue;
		}
		ans=0;
		for(int i=0;i<=3;i++)for(int j=0;j<=n;j++)for(int k=0;k<=n;k++)rt[i][j][k]=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		for(int i=1;i<=n;i++)a[i]=0;
		cout<<ans<<"\n";
	}
	return 0;
}