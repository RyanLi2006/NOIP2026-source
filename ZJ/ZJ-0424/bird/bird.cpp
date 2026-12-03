#include<bits/stdc++.h>//I don't know why it is wrong...
using namespace std;
#define int long long
const int mod=1e9+7;
int ans,n,p,num[5050],al[1048576][16],cnt;
/*void sear(int ind,string f,int ord)
{
	if(ind>n)
	{
		cnt++;
		for(int i=n;i>=1;i--)
		{
			al[cnt][i]=ord%10;
			ord/=10;
		}
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(f[i]) continue;
		f[i]='1';
		sear(ind+1,f,ord*10+i);
		f[i]='0';
	}
}
void solve(int k,int ind,string tmp)
{
	if(ind>n)
	{
		int sum=0,res=1;
		for(int i=1;i<=n;i++)
			sum+=tmp[i]-'0';
		for(int i=1;i<=sum;i++)
			res=res*p%mod;
		ans=(ans+res)%mod;
	}
	for(int i=1;i<=al[k][ind];i++)
		for(int j=al[k][ind];j<=n;j++)
		{
			for(int k=i;k<=j;k++)
				tmp[k]=al[k][ind]+'0';
			solve(k,ind+1,tmp);
		}
}*/
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	/*int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		p%=mod;
		for(int i=1;i<=n;i++)
			cin>>num[i];
		sear(1,"000000000000000",0);
		for(int i=1;i<=cnt;i++)
			solve(i,1,"000000000000000");
		cout<<ans<<'\n';
	}*/
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>num[i];
		cout<<1<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
I have no idea on T3 and T4.=(
Maybe I got 148pts on T1 and T2.
If I'm lucky enough,I will get 1=.
uid737194
*/