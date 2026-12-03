#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000000;
ll ans[5001][5001];
struct mas{
	ll actr;
	ll location;
	ll res;
}muster[N];
ll k[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int c,t;
	cin>>c>>t;
	
	for(int i=1;i<=t;i++)
	{
		ll n,q;
		cin>>n>>q;
		k[i]=q;
		for(int j=1;j<=n;j++)
		{
			cin>>muster[j].actr;
			muster[j].res=1;
		}
		for(int j=1;j<=n;j++)
		{
			cin>>muster[j].location;
		}
		while(q)
		{
			ll a,l,r;
			bool  allow=1,flag=1;
			cin>>a>>l>>r;
			if(l>muster[n].location)
			{
				ans[i][q]=a;
				allow=0;
				continue;
			}
			else if(l<muster[1].location)
			{
				if(a<muster[1].actr)
				{
					ans[i][q]=a;
					allow=0;
					flag=0;
					continue;
				}
				while(flag)
				{
					if(l>muster[n].location||r<0)
					{
						flag=0;
						break;
					}
					ll cnt=1;
					int dir=1;
					while(r>=0)
					{
						
						if(muster[cnt].res==1 && a>=muster[cnt].actr && r-abs(muster[cnt].location)>=0)
						{
							r-=abs(muster[cnt].location);
							a+=muster[cnt].actr;
							muster[cnt].res=0;
							if(dir)
							{
								cnt++;
							}
							else
							{
								cnt--;
							}
							l=muster[cnt].location;
						}
						else if(r-abs(muster[cnt].location)<0)
						{
							ans[i][q]=a;
							break;
						}
						else if(muster[cnt].res==0)
						{
							if(dir)
							{
								cnt++;
							}
							else
							{
								cnt--;
							}
						}
						else if(a<muster[cnt].actr)
						{
							dir=0;
							cnt--;
						}
						if(cnt<=0)
						{
							ans[i][q]=a;
							break;
						
						}
						if(cnt>n)
						{
							ans[i][q]=a;
							break;
						}
					}
				}
			}
			if(allow)
			{
				ll cnt=1;
				int dir=1;
				while(r>=0)
				{	
					if(muster[cnt].res==1 && a>=muster[cnt].actr && r-abs(muster[cnt].location)>=0)
					{
						r-=abs(muster[cnt].location);
						a+=muster[cnt].actr;
						muster[cnt].res=0;
						if(dir)
						{
							cnt++;
						}
						else
						{
							cnt--;
						}
						l=muster[cnt].location;
					}
					else if(r-abs(muster[cnt].location)<0)
					{
						ans[i][q]=a;
						break;
					}
					else if(muster[cnt].res==0)
					{
						if(dir)
						{
							cnt++;
						}
						else
						{
							cnt--;
						}
					}
					else if(a<muster[cnt].actr)
					{
						dir=0;
						cnt--;
					}
					if(cnt<=0)
					{
						ans[i][q]=a;
						break;			
					}
					if(cnt>n)
					{
						ans[i][q]=a;
						break;
					}
				}
			}
			q--;	
		}
	}
	for(int i=1;i<=t;i++)
	{
		for(int j=k[i];j>=1;j--)
		{
			cout<<ans[i][j]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}