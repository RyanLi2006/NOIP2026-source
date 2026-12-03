#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=1e9+7;
int typ,T,n,p;
int a[N],b[N],vis[N],f[N];
ll ans,pw[N*N];
map<int,int>mp;
void dfs(int u,int b[]){
	{
		int hsh=0,sum=0;
		for(int i=1;i<=n;i++)
		  hsh=hsh*(n+1)+b[i],sum+=b[i];
		if(!mp[hsh]){
			mp[hsh]=1,ans=(ans+pw[sum])%mod;
//			f[sum]++;
		}
		if(u==n+1) return ;
	}
	for(int i=1;i<=n;i++)
	  for(int j=i;j<=n;j++)
	    for(int x=i;x<=j;x++){
	    	int y[10];
	    	for(int k=i;k<=j;k++) y[k]=b[k],b[k]=x;
	    	dfs(u+1,b);
	    	for(int k=i;k<=j;k++) b[k]=y[k];
		}
}
ll brute(){
	mp.clear();
	ans=0,dfs(1,a);
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>typ>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		pw[0]=1;
		for(int i=1;i<=n*n;i++)
			pw[i]=pw[i-1]*p%mod;
		cout<<brute()<<endl;
//		for(int i=0;i<=n*n;i++) cout<<f[i]<<" ";
//		cout<<endl;
//		memset(f,0,sizeof(f));
	}
	return 0;
}
