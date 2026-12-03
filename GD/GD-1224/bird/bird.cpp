#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,T,n,x,a[5005],p[5005],ans,pw[5005*5005];
bool vis[3000005];
void dfs(){
	long long hsh=0,s=0;
	for(long long i=1;i<=n;i++)hsh=hsh*(n+1)+p[i],s+=p[i];
	if(vis[hsh])return ;
//	cout<<"seq:";
//	for(long long i=1;i<=n;i++)cout<<p[i]<<" \n"[i==n];
	ans+=pw[s],ans%=mod;
	vis[hsh]=true;
	vector<long long> b;
	b.resize(n+1);
	for(long long i=1;i<=n;i++)b[i]=p[i];
	for(long long x=1;x<=n;x++){
		for(long long l=1;l<=x;l++){
			for(long long j=l;j<x;j++)p[j]=x;
			for(long long r=x;r<=n;r++){
				p[r]=x;
				dfs();
			}
			for(long long i=1;i<=n;i++)p[i]=b[i];
		}
		for(long long i=1;i<=n;i++)p[i]=b[i];
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>x;
		pw[0]=1;
		ans=0;
		for(long long i=1;i<=n;i++)cin>>a[i],p[i]=a[i];
		for(long long i=1;i<=n*n;i++)pw[i]=pw[i-1]*x%mod;
		memset(vis,0,sizeof vis);
		dfs();
		cout<<ans<<'\n';
	}
}
