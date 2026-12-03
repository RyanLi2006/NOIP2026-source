#include<iostream>
#define int long long
using namespace std;
const int mod=1000000007;
int n,a[8],be[10090711][8],ans,p,f1[101]={1},f2[101]={1};
int c,T,d[10009711],te;
bool b[10097152];
int to(){
	int sum=1;
	for(int i=1;i<=n;i++){
		sum=sum*f2[a[i]]%mod;
	}
	return sum;
}
int fc(){
	int sum=0;
	for(int i=1;i<=n;i++) sum=(sum+a[i]*f1[i]);
	return sum;
}
void dfs(int o){
	b[o]=1;ans=(ans+to())%mod;
	for(int i=1;i<=n;i++) be[o][i]=a[i];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++)
		for(int k=i;k<=n;k++){
			for(int g=j;g<=k;g++) a[g]=i;
			int u=fc();
			if(!b[u])d[++te]=u,dfs(u);
			for(int g=j;g<=k;g++) a[g]=be[o][g];
		}
	}
}
void Z(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i],f1[i]=f1[i-1]*10;
	for(int i=1;i<=n;i++) f2[i]=f2[i-1]*p%mod;
	int u=fc();d[te=1]=u;
	dfs(u);
	cout<<ans<<"\n";
	for(int i=1;i<=te;i++) b[d[i]]=0;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--) Z();
}
