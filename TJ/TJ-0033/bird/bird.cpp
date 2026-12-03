#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,m,q,a[5005],used[5005],b[10][10][10][10][10][10];
long long p,powm[5005];
void dfs(int x){
	if(x>n)
	{
		if(!b[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]])
		{
			b[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
			p=(p+powm[a[1]+a[2]+a[3]+a[4]+a[5]+a[6]])%mod;
		}
		return;
	}
	int c[10];
	for(int i=1;i<=n;i++)
		c[i]=a[i];
	for(int k=1;k<=n;k++)
	{
		if(used[k])continue;
		used[k]=1;
		dfs(x+1);
		for(int i=k;i;i--)
		{
			a[i]=k;
			for(int j=k;j<=n;j++)
			{
				a[j]=k;
				dfs(x+1);
			}
			for(int j=k+1;j<=n;j++)
				a[j]=c[j];
		}
		for(int i=1;i<=k;i++)
			a[i]=c[i];
		used[k]=0;
	}
}
void clear(int x){
	if(x>n)
	{
		b[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=0;
		return;
	}
	int c[10];
	for(int i=1;i<=n;i++)
		c[i]=a[i];
	for(int k=1;k<=n;k++)
	{
		if(used[k])continue;
		used[k]=1;
		clear(x+1);
		for(int i=k;i;i--)
		{
			a[i]=k;
			for(int j=k;j<=n;j++)
			{
				a[j]=k;
				clear(x+1);
			}
			for(int j=k+1;j<=n;j++)
				a[j]=c[j];
		}
		for(int i=1;i<=k;i++)
			a[i]=c[i];
		used[k]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&q,&q);
	for(int i=1;i<=q;i++)
	{
		scanf("%d%d",&n,&m);
		powm[0]=1;
		for(int j=1;j<=n;j++)
			cin>>a[j];
		for(int j=1;j<=n*n;j++)
			powm[j]=m*powm[j-1]%mod;
		dfs(1);
		printf("%lld\n",p);
		p=0;
		clear(1);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
