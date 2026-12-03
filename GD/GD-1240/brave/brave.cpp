#include<bits/stdc++.h>
#define int long long
#define Furina using
#define de namespace
#define Fontaine std
Furina de Fontaine;
Furina t3i=tuple<int,int,int>;
int C,T,cas,n,m,a[514191],b[514191],c[514191],d,e,f;
int l2[514191],st1[514191][21],st2[514191][21];
map<t3i,int> mp;
//bool constexpr debug=false;
//int constexpr debugpos=124;
int query1(int x,int y)
{
	int z=l2[y-x+1];
	//cerr<<"qry1:"<<x<<" "<<y<<" "<<max(st1[x][z],st1[y-(1<<z)+1][z])<<"\n";
	return max(st1[x][z],st1[y-(1<<z)+1][z]);
}
int query2(int x,int y)
{
	int z=l2[y-x+1];
	return max(st2[x][z],st2[y-(1<<z)+1][z]);
}
namespace sub19BC
{
	int bs1(int x,int y)
	{
		int l=x,r=y,mid=0;
		while(l<=r)
		{
			mid=(l+r)>>1;
			if(d-c[x-1]<query1(x,mid))
			{
				r=mid-1;
			}
			else
			{
				l=mid+1;
			}
		}
		//cerr<<d<<" "<<x<<" "<<y<<" "<<l<<"\n";
		return l;
	}
	int bs2(int x,int y)
	{
		int l=x,r=y,mid=0;
		while(l<=r)
		{
			mid=(l+r)>>1;
			if(d+c[y]<query2(mid,y))
			{
				l=mid+1;
			}
			else
			{
				r=mid-1;
			}
		}
		return r;
	}
	void solve()
	{
		int l=lower_bound(b+1,b+n+1,e)-b,now=e;
		int dd=d,ff=f;
		if(l==n+1)
		{
			//printf("%lld",d);
			mp[make_tuple(d,e,f)]=d;
			cout<<d;
			return;
		}
		int nowl=l,nowr=l-1,dir=0,lstl=-1,lstr=-1;
		while(true)
		{
			//printf("%lld %lld %lld %lld %lld %lld\n",now,nowl,nowr,dir,d,f);
			if(dir==0)
			{
				if(nowr==n||d-c[nowr]>=query1(nowr+1,n))
				{
					int x=upper_bound(b+1,b+n+1,now+f)-(b+1);
					if(x>nowr)
					{
						d+=c[x]-c[nowr];
					}
					//cerr<<"a\n";
					break;
				}
				else
				{
					int x=bs1(nowr+1,n);
					//cerr<<" "<<x<<"\n";
					if(x==nowr+1)
					{
						if(lstr==nowr)
						{
							//cerr<<"b\n";
							break;
						}
					}
					if(b[x]-now>f)
					{
						int y=upper_bound(b+1,b+n+1,now+f)-(b+1);
						if(y>nowr)
						{
							d+=c[y]-c[nowr];
						}
						//cerr<<"c\n";
						break;
					}
					f-=b[x]-now,now=b[x],d+=c[x-1]-c[nowr],lstr=nowr,nowr=x-1,dir=1;
				}
			}
			else
			{
				if(nowl==1||d+c[nowl-1]>=query2(1,nowl-1))
				{
					int x=lower_bound(b+1,b+n+1,now-f)-b;
					if(x<nowl)
					{
						d+=c[nowl-1]-c[x-1];
					}
					//cerr<<"d\n";
					break;
				}
				else
				{
					int x=bs2(1,nowl-1);
					if(x==nowl-1)
					{
						if(lstl==nowl)
						{
							//cerr<<"e\n";
							break;
						}
					}
					if(now-b[x]>f)
					{
						int y=lower_bound(b+1,b+n+1,now-f)-b;
						if(y<nowl)
						{
							d+=c[nowl-1]-c[y-1];
						}
						//cerr<<"f\n";
						break;
					}
					f-=now-b[x],now=b[x],d+=c[nowl-1]-c[x],lstl=nowl,nowl=x+1,dir=0;
				}
			}
		}
		//printf("%lld",d);
		mp[make_tuple(dd,e,ff)]=d;
		cout<<d;
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	//scanf("%lld%lld",&C,&T);
	cin>>C>>T;
	for(int i=2;i<=500000;i++)
	{
		l2[i]=l2[i/2]+1;
	}
	while(T--)
	{
		cas++;
		//scanf("%lld%lld",&n,&m);
		cin>>n>>m;
//		if(debug&&cas==debugpos)
//		{
//			printf("%lld %lld\n",n,m);
//		}
		for(int i=1;i<=n;i++)
		{
			//scanf("%lld",a+i);
			cin>>a[i];
			c[i]=c[i-1]+a[i];
			st1[i][0]=a[i]-c[i-1];
			st2[i][0]=a[i]+c[i];
//			if(debug&&cas==debugpos)
//			{
//				printf("%lld ",a[i]);
//			}
		}
//		if(debug&&cas==debugpos)
//		{
//			printf("\n");
//		}
		for(int i=1;i<=n;i++)
		{
			//scanf("%lld",b+i);
			cin>>b[i];
//			if(debug&&cas==debugpos)
//			{
//				printf("%lld ",b[i]);
//			}
		}
//		if(debug&&cas==debugpos)
//		{
//			printf("\n");
//		}
		for(int i=1;i<=20;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
				st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
			}
		}
		for(int i=1;i<=m;i++)
		{
			mp.clear();
			//scanf("%lld%lld%lld",&d,&e,&f);
			cin>>d>>e>>f;
			if(mp.count(make_tuple(d,e,f))>0)
			{
				cout<<mp[make_tuple(d,e,f)];
			}
			else
			{
				sub19BC::solve();
			}
//			if(debug&&cas==debugpos)
//			{
//				printf("%lld %lld %lld\n",d,e,f);
//			}
			if(i<m)
			{
				//printf(" ");
				cout<<" ";
			}
		}
		//printf("\n");
		cout<<"\n";
	}
	return 0;
}
/*
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
//freopen foropen
*/
