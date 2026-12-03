#include<bits/stdc++.h>
#define int long long 
#define mid ((ll+rr)>>1)
using namespace std;
const int N=1000000;
int C,T,a[N],x[N],n,q,b,y,r,sum1[N],sum2[N],lg[N],st1[20][N],st2[20][N];
int query1(int ll,int rr)
{
	int w=lg[rr-ll];
	return max(st1[w][ll],st1[w][rr-(1<<w)+1]);
}
int query2(int ll,int rr)
{
	int w=lg[rr-ll];
	return max(st2[w][ll],st2[w][rr-(1<<w)+1]);
}
inline int Find1(int z,int from)
{
	int ll=from,rr=n,res=0;
	while(ll<=rr)
	{
		if(query1(from,mid)>z)
		{
			res=mid;
			rr=mid-1;
		}
		else
		{
			ll=mid+1;
		}
	}
	return res;
}
inline int Find2(int z,int from)
{
	int ll=1,rr=from,res=0;
	while(ll<=rr)
	{
		if(query2(mid,from)>z)
		{
			res=mid;
			ll=mid+1;
		}
		else
		{
			rr=mid-1;
		}
	}
	//cout<<query2(1,1)<<" "<<z<<" "<<from<<" "<<res<<"\n";
	return res;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]; 
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	if(C<=9)
	{
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			int sumt=r,op=1,nowi=0,ll=1,rr=n,nowl,nowr;
			while(ll<=rr)
			{
				if(x[mid]<y)
				{
					nowi=mid;
					ll=mid+1;
				}
				else
				{
					rr=mid-1;
				}
			}
			nowl=nowi,nowr=nowi+1;
			while(1)
			{
				if(sumt<=0)
				{
					break;
				}
				if(a[nowl]>b&&a[nowr]>b)
				{
					break;
				}
				if(op==2)
				{
					if(1<=nowl&&nowl<=n)
					{
						if(y-x[nowl]>sumt)
						{
							break;
						}
						else
						{
							sumt-=(y-x[nowl]);
							y=x[nowl];
							if(b<a[nowl])
							{
								op=1;
							}
							else
							{
								b+=a[nowl];
								nowl--;
							}
						}
					}
					else
					{
						break;
					}
				}
				else
				{	
					if(1<=nowr&&nowr<=n)
					{
						if(x[nowr]-y>sumt)
						{
							break;
						}
						else
						{
							sumt-=(x[nowr]-y);
							y=x[nowr];
							if(b<a[nowr])
							{
								op=2;
							}
							else
							{
								b+=a[nowr];
								nowr++;
							}
						}
					}
					else
					{
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		return;
	}
	lg[1]=0;
	for(int i=2;i<=n;i++)
	{
		lg[i]=lg[i>>1]+1;
	}
	sum1[0]=0,sum2[n+1]=0;
	for(int i=1;i<=n;i++)
	{
		sum1[i]=sum1[i-1]+a[i];
	}
	for(int i=n;i>=1;i--)
	{
		sum2[i]=sum2[i+1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		st1[0][i]=a[i]-sum1[i-1];
		st2[0][i]=a[i]-sum2[i+1];
	}
	for(int i=1;i<=lg[n];i++)
	{
		for(int j=1;j<=n-(1<<i)+1;j++)
		{
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
		}
	}
	for(int i=1;i<=q;i++)
	{
		cin>>b>>y>>r;
		/*if(T==99876)
		{
			cout<<b<<" "<<y<<" "<<r<<"\n";
		}*/
		int sumt=r,op=1;
		int nowi=0,ll=1,rr=n;
		while(ll<=rr)
		{
			if(x[mid]<y)
			{
				nowi=mid;
				ll=mid+1;
			}
			else
			{
				rr=mid-1;
			}
		}
		int nowl=nowi,nowr=nowi+1;
		while(1)
		{
			if(sumt<=0)
			{
				break;
			}
			int nowi=0,ll=1,rr=n;
			while(ll<=rr)
			{
				if(x[mid]<y)
				{
					nowi=mid;
					ll=mid+1;
				}
				else
				{
					rr=mid-1;
				}
			}
			if(a[nowi]>b&&nowi+1<=n&&a[nowi+1]>b)
			{
				break;
			}
			//cerr<<op<<" "<<sumt<<" "<<y<<" "<<nowi<<" "<<b<<"\n";
			if(op==1)
			{
				if(x[nowi+1]==y)
				{
					nowi++;
				}
				int z=Find1(b-sum1[nowi],nowr);
				if(!z||x[z]-y>sumt)
				{
					int lll=nowr,rrr=n,f=nowi;
					while(lll<=rrr)
					{
						int mm=((lll+rrr)>>1);
						if(x[mm]-y<=sumt)
						{
							f=mm;
							lll=mm+1;
						}
						else
						{
							rrr=mm-1;
						}
					}
					b+=max(0ll,sum1[f]-sum1[nowr-1]);
					break;
				}
				else
				{
					//cerr<<z<<" ";
					sumt-=(x[z]-y);
					op=2;
					//cerr<<y<<" "<<x[z]<<"\n";
					b+=sum1[z-1]-sum1[nowr-1];
					y=x[z];
					nowr=z;
				}
			}
			else
			{
				int z=Find2(b-sum2[nowi+1],nowl);
				//cout<<b-sum2[nowi+1]<<" "<<nowi<<"\n";
				//cout<<z<<" "<<b<<" "<<sum2[nowi+1]<<" "<<nowl<<"\n";
				if(!z||y-x[z]>sumt)
				{
					//cerr<<z<<" "<<y<<" "<<nowl+1<<"\n";
					int lll=1,rrr=nowl,f=nowl+1;
					while(lll<=rrr)
					{
						int mm=((lll+rrr)>>1);
						if(y-x[mm]<=sumt)
						{
							f=mm;
							rrr=mm-1;
						}
						else
						{
							lll=mm+1;
						}
					}
					//cout<<f<<" ";
					b+=max(0ll,sum2[f]-sum2[nowl+1]);
					break;
				}
				else
				{
					//cerr<<z<<" "<<y<<"\n";
					sumt-=(y-x[z]);
					op=1;
					//cerr<<y<<" "<<x[z]<<"\n";
					y=x[z];
					b+=max(0ll,sum2[z+1]-sum2[nowi+1]);
					nowl=z;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	return;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
/*
0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
*/
