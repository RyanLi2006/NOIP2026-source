#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q,a[500005],x[500005];
set<pair<int,int>>s;//{位置，编号}
int solve(int b,int y,int tim)
{
	int fang=1;//1表示右，0表示左 
	int id=y;
	int lian=0;
	while(tim)
	{
		if(fang==1) s.insert({id,1e9+1});
		else s.insert({id,0});
		if(fang==1)
		{
			if(next(s.find({id,1e9+1}))==s.end()) break;
			auto k=*next(s.find({id,1e9+1}));//找到右边第一个 
			int num1=k.first,num2=k.second;
			tim-=(num1-id);
			if(tim<0) break;
			if(a[num2]<=b)
			{
				lian=0;
				b+=a[num2];
				s.erase({num1,num2});
			}
			else fang=0,lian++;
			s.erase({id,1e9+1});
			id=num1;
		}
		else
		{
			if(s.find({id,0})==s.begin()) break;
			auto k=*prev(s.find({id,0}));//找到左边第一个 
			int num1=k.first,num2=k.second;
			tim-=(id-num1);
			if(tim<0) break;
			if(a[num2]<=b)
			{
				lian=0;
				b+=a[num2];
				s.erase({num1,num2});
			}
			else fang=1,lian++;
			s.erase({id,0});
			id=num1;
		}
		if(lian>=2) break;
	}
	return b;
}
int zhishao[200005];
int sum[200005];
void solve2()
{
	int minn=0;
	int noww=0;
	for(int i=1;i<=n;i++)
	{
		if(noww<a[i])
		{
			minn+=a[i]-noww;
			noww=a[i];
		}
		noww+=a[i];
		zhishao[i]=minn;
	}
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c==0||(c>=1&&c<=14)||(c>=18&&c<=20))
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			solve2();
			for(int qq=1;qq<=q;qq++)
			{
				int b,y,tim;
				cin>>b>>y>>tim;
				if(y<=x[1])
				{
					int l=1,r=n,ans=-1;
					while(l<=r)
					{
						int mid=(l+r)/2;
						int needd=x[mid]-y;
						if(needd>tim)
						{
							r=mid-1;
							continue;
						}
						needd=zhishao[mid];
						if(needd<=b)
						{
							ans=mid;
							l=mid+1;
						}
						else r=mid-1;
					}
					if(ans==-1&&qq!=q) cout<<b<<" ";
					else if(ans==-1) cout<<b;
					if(ans!=-1&&qq!=q) cout<<b+sum[ans]<<" ";
					else if(ans!=-1) cout<<b+sum[ans];
				}
				else
				{
					s.clear();
					for(int i=1;i<=n;i++) s.insert({x[i],i});
					if(qq!=q) cout<<solve(b,y,tim)<<" ";
					else cout<<solve(b,y,tim);
				}
			}
			cout<<endl;
		}
	}
	else if(c==15||c==16||c==17)
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			solve2();
			for(int qq=1;qq<=q;qq++)
			{
				int b,y,tim;
				cin>>b>>y>>tim;
				int l=1,r=n,ans=-1;
				while(l<=r)
				{
					int mid=(l+r)/2;
					int needd=x[mid]-y;
					if(needd>tim)
					{
						r=mid-1;
						continue;
					}
					needd=zhishao[mid];
					if(needd<=b)
					{
						ans=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
				if(ans==-1&&qq!=q) cout<<b<<" ";
				else if(ans==-1) cout<<b;
				if(ans!=-1&&qq!=q) cout<<b+sum[ans]<<" ";
				else if(ans!=-1) cout<<b+sum[ans];
			}
			cout<<endl;
		}
	}
	return 0;
}
