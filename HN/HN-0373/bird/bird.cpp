#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
int C,t,n,k,w[N];
bool p[117649];
void dfs(int x){
	if(p[x])return;
	p[x]=1;
	for(int i=0;i<n;i++)
		for(int j=i;j<n;j++){
			int y=x;
			for(int k=i;k<j;k++)y=y-y/w[k]%(n+1)*w[k]+(j+1)*w[k];
			for(int k=j;k<n;k++)
				dfs(y=y-y/w[k]%(n+1)*w[k]+(j+1)*w[k]);
		}
}
const long long mod=1e9+7;
long long Pow(long long x,int y){
	long long sum=1;
	for(;y;y/=2,x=x*x%mod)if(y%2)sum=sum*x%mod;
	return sum;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>n>>k,w[0]=1;
		for(int i=1;i<n;i++)w[i]=w[i-1]*(n+1);
		for(int i=0;i<117649;i++)p[i]=0;
		int a=0;
		for(int i=0,x;i<n;i++)
			cin>>x,a+=w[i]*x;
		dfs(a);
		long long ans=0;
		for(int i=0;i<117649;i++)
			if(p[i]){
				int sum=0;
				for(int j=0;j<n;j++)
					sum+=i/w[j]%(n+1);
				ans+=Pow(k,sum);
			}
		cout<<ans%mod<<"\n";
	}
	return 0;
}
