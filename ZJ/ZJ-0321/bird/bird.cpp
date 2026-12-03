#include<bits/stdc++.h>
#define int long long

using namespace std;
const int mod=1e9+7;
int c,T,n,p,ans,a[1000010],b[1000010];
int mypow(int a,int b){
	int res=1;
	while(b)
	{
		if(b%2)res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
void dfs(int x){
	if(x==n+1)
	{
		for(int i=1;i<=n;i++)if(a[i]!=0&&b[i]==0)return ;
		for(int i=1;i<=n;i++)for(int j=i+1;j<=n;j++)
		{
			if((b[i]>b[j]&&(b[i]!=a[i]&&b[j]!=a[j])))return;
		}
		int sum=0;
		for(int i=1;i<=n;i++)sum+=b[i];
		for(int i=1;i<=n;i++)cout<<b[i]<<" ";
		cout<<endl;
//		cout<<sum<<" "<<mypow(p,sum)<<" "<<endl;
		ans+=mypow(p,sum);
		return;
	}
//	cout<<11111;
	for(int i=0;i<=n;i++)
	{
		b[x]=i;
		dfs(x+1);
	}
}

signed main(){
//	cout<<mypow(2,6)<<endl;
	cin>>c>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
//		cout<<11111;
		cout<<ans<<endl;
	}
	return 0;
}