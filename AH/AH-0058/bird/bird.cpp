#include <bits/stdc++.h>
using namespace std;
const int Mod=1e9+7;
int a[6005];
int visit[666670]={0};
long long kuai(int n,int q)
{
	long long w=1,a=n;
	while(q>0)
	{
		if(q%2==0) w*=a;
		q/=2;
		a*=a;
		a%=Mod;
		w%=Mod;
	}
	return w; 
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n<=6)
		{
			int num=0;
			long long ans=0;
			for (int i=1;i<=n;i++)
			{
				num*=10;
				num+=a[i];
				ans+=kuai(p,a[i]);
			}
			queue<int> last;
			last.push(num);
			visit[num]=1;
			int g[10];
			for (int i=1;i<=n;i++)
			{
				queue<int> ans1;
				for (int j=1;j<=n;j++)
				{
					for (int l=1;l<=j;l++)
					{
						for (int r=j;r<=n;r++)
						{
							while(!last.empty())
							{
								int x=last.front();
								last.pop();
								for (int k=1;k<=n;k++)
								{
									g[n-i+1]=x%10;
									x/=10;
								}
								for (int k=l;k<=r;k++)
								{
									g[k]=j;
								}
								int num=1;
								for (int k=1;k<=n;k++)
								{
									num=num*10+g[k];
								}
								if(visit[num]==0)
								{
									ans1.push(num);
									visit[num]=1;
									int s=0;
									for (int i=1;i<=n;i++)
									{
										s+=g[i];
									}
									ans+=kuai(p,g[i]);
								}
								
							}
						}
					}
				}
				swap(last,ans1);
			}
		cout<<ans<<endl;
		}
	}
	return 0;
}
