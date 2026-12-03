#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
#include<queue>
#include<string>
#include<map>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int x,int y)
{
	if(x<y)
	{
		swap(x,y);
	}
	if(y==0)
	{
		return x;
	}
	return gcd(y,x%y);
}
int lcm(int x,int y)
{
	return x*y/gcd(x,y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		if(a-b==1)
		{
			cout<<lcm(a,b)<<endl;
			continue;
		}
		if(a<=1000)
		{
			int ans=lcm(a,b);
			for(int i=1;i<=10000;i++)
			{
				ans=min(ans,lcm(a+i,b+i));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

/*
vector<int> prime;
bool vis[100005];
int cnt;
struct Node
{
	int num;
	int val[100][2];
}pre[30];
void init()
{
	for(int i=2;i<=100000;i++)
	{
		if(!vis[i])
		{
			prime.push_back(i);
		}
		for(int j=0;j<prime.size();j++)
		{
			int p=prime[j];
			if(i*p>100000)
			{
				break;
			}
			vis[i*p]=1;
			if(i%p==0)
			{
				break;
			}
		}
	}
	return;
}
void fun(int dis)
{
	int k=1;
	while(k*k<=dis)
	{
		k++;
	}
	k--;//k=sqrt(dis)
	bool flag=0;
	for(int i=2;i<=k;i++)
	{
		if(vis[i])
		{
			continue;
		}
		if(dis%i==0)
		{
			flag=1;
			cnt++;
			int p1=dis,p2=0,p3=1;
			while(p1%i==0)
			{
				p2++;
				p3*=i;
				pre[cnt].val[p2][0]=p3;
				pre[cnt].val[p2][1]=p3-b%p3;
				p1/=i;
			}
			pre[cnt].num=p2;
		}
		
	}
	if(!flag)
	{
		cnt++;
		pre[cnt].num=1;
		pre[cnt].val[1][0]=dis;
		pre[cnt].val[1][1]=dis-b%dis;
	}
	
	return;
}
int dfs(int now,int g,int x)
{
	if(now==cnt)
	{
		return (a+x)*(b+x)/g;
	}
	int ans=dfs(now+1,g,x);
	for(int i=1;i<=pre[now+1].num;i++)
	{
		ans=min(ans,dfs(now+1,g*pre[now+1].val[i][0],lcm(x%pre[now+1].val[i][0],pre[now+1].val[i][1])));
	}
	return ans;
}
signed main()
{
	cin>>c>>t;
	while(t--)
	{
		memset(pre,0,sizeof(pre));
		init();
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a<b)
		{
			swap(a,b);
		}
		int dis=a-b;
		fun(dis);
		
		for(int i=1;i<=cnt;i++)
		{
			for(int j=1;j<=pre[i].num;j++)
			{
				cout<<pre[i].val[j][0]<<" "<<pre[i].val[j][1]<<endl;
			}
		}
		int ans=lcm(a,b);
		ans=min(ans,dfs(0,1,1));
		cout<<ans<<endl;
	}
	return 0;
}*/
