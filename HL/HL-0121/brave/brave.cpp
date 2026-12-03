#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
vector<ll>ans(60000010);
map<ll,ll>m;
vector<ll>atk(500010);
vector<ll>p(500010);
vector<ll>cnt(100010);
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll sum=0;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		ll n,q,mina=1000000001;
		cin>>n>>q;
		cnt[i]=q;
		for(int j=1;j<=n;j++)
		{
			cin>>atk[j];
			mina=min(mina,atk[j]);
		}
		for(int j=1;j<=n;j++)
		{
			ll t;
			cin>>t;
			p[j]=t;
			m[t]=j;
		}
		for(int j=0;j<q;j++)
		{
			bool ff=0;
			vector<bool>f(500010,0);
			bool se=1;
			ll hatk,hp,ht;
			cin>>hatk>>hp>>ht;
			ll l=p[1],r=p[n],l1,r1;
			if(hatk<mina||hp>r)
			{
				ans[sum]=hatk;
				sum++;
				continue;
			}
			for(int k=1;k<=n;k++)
			{
				if(hp<p[k])
				{
					if(k==1)
					{
						l1=k;
					}
					else
					{
						l1=k-1;
					}
					r1=k;
				}
			}
			for(int k=0;k<ht;k++)
			{
				if(hatk<atk[l1]&&hatk<atk[r1])
				{
					ans[sum]=hatk;
					sum++;
					ff=1;
					break;
				}
				if(se==1)
				{
					if(m[hp+1]==0||f[m[hp+1]]==1)
					{
						hp++;
						continue;
					}
					else
					{
						ll t1=m[hp+1];
						if(hatk>=atk[t1])
						{
							f[t1]=1;
							hatk+=atk[t1];
							hp++;
							r1++;
							if(l1>n)
							{
								ans[sum]=hatk;
								sum++;
								ff=1;
								break;
							}
							if(hatk<atk[l1]&&hatk<atk[r1])
							{
								ans[sum]=hatk;
								sum++;
								ff=1;
								break;
							}
						}
						else
						{
							se=0;
						}
					}
				}
				else
				{
					if(m[hp-1]==0||f[m[hp+1]]==1)
					{
						hp--;
						continue;
					}
					else
					{
						ll t1=m[hp-1];
						if(hatk>=atk[t1])
						{
							f[t1]=1;
							hatk+=atk[t1];
							hp--;
							l1--;
							if(l1<1)
							{
								ans[sum]=hatk;
								sum++;
								ff=1;
								break;
							}
							if(hatk<atk[l1]&&hatk<atk[r1])
							{
								ans[sum]=hatk;
								sum++;
								ff=1;
								break;
							}
						}
						else
						{
							se=1;
						}
					}
				}
			}
			if(ff==0)
			{
				ans[sum]=hatk;
				sum++;
			}
		}
	}
	sum=0;
	for(int i=0;i<t;i++)
	{
		for(int j=0;j<cnt[i];j++)
		{
			cout<<ans[sum]<<" ";
			sum++;
		}
		cout<<endl;
	}
	return 0;
}
