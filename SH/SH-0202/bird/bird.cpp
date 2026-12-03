#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,ans=0;
int a[20],b[20];
long long pow(int e,int f)
{
	if(f==0)return 1;
	if(f==1)return e;
	long long mid=pow(e,f/2);
	if(f%2==0)return mid*mid%((long long)(1e9+7));
	return mid*mid%((long long)(1e9+7))*e%((long long)(1e9+7));
}
void dfs(int d)
{
	if(d==n+1)
	{
		int x=0;
		for(int i=1;i<n;i++)
		{
			for(int j=1+1;j<=n;j++)
			{
				if(b[i]>b[j]&&b[i]!=i&&b[i]!=a[i]&&b[j]!=a[j]&&b[j]!=j)
				{
					return;
				}
			}
			if(b[b[i]]==0&&b[i]!=0) return;
			x+=b[i]; 
		}
		x+=b[n];
		ans+=pow(p,x);
		ans%=((long long)(1e9+7));
		return;
	}
	for(int i=0;i<=n;i++)
	{
		if(i==0&&a[d]!=0)continue;
		b[d]=i;
		dfs(d+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans;
	}
	return 0;
} 
