#include<bits/stdc++.h>
using namespace std;
int c,t,n,a[5005],vis[1005];
long long p;
int mod=1e9+7;
int ksm(int a,int b,int mod)
{
	int ans=1;
	while(b>0)
	{
		if(b%2==1) ans=ans*a%mod;
		b/=2;
		a*=a;
		a%=mod;
	}
	return ans;
}
void find(int x)
{
	if(vis[x]!=1)
	{
		vis[x]=1; 
		find(100+x%100);find(110+x%10);find(111);
		find(220+x%10);find(x/100*100+20+x%10);find(x/100*100+22);find(222);
		find(333);find(x-x%10+3);find(x/100*100+33);
	}
}void find2(int x)
{
	if(vis[x]!=1)
	{
		vis[x]=1; 
		find2(10+x%10);find2(11);
		find2(22);find2(x/10*10+2);
	}
}void find1(int x)
{
	if(vis[x]!=1)
	{
		vis[x]=1; 
		find1(1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		memset(vis,0,sizeof(vis));
		cin>>n>>p;int cnt=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
			int ans=0;
			if(n==3)ans=a[1]*100+a[2]*10+a[3]; 
			if(n==2)ans=a[1]*10+a[2]; 
			if(n==1)ans=a[1]; 
			if(n==3)
			find(ans);
			if(n==2)
			find2(ans);
			if(n==1)
			find1(ans); 
			for(int i=0;i<=333;i++)
			{
				if(vis[i]!=0)
				{
					//cout<<"*"<<i<<endl;
					int x=0;
					if(n==3)x=i%10+i/100+i/10%10;
					if(n==2) x=i/10+i%10;
					if(n==1) x=i;
					//cout<<"**"<<x<<endl;
					cnt=(cnt+ksm(p,x,mod))%mod;
				}
			 } 
			 cout<<cnt%mod<<endl;
		
	}
	return 0;
 } 
