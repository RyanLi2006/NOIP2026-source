//SN-0056 吕家名 西安市含光中学 
#include<bits/stdc++.h>
using namespace std;
long long a[500010],x[500010];
bool si[500010];

long long n,q;
//应该是这样：很像那道加油题目 但是不太一样 不知道可不可以倍增 最好的方法是写下来一部分暴力 能加几个倍增加几个
// 那道题就是石头题 不知道这道如何 主要时间不太够了?  
void solve(long long b,long long y,long long r)
{
	long long tim=0;
	long long now=y,li=b;//现在在y 力气b 
	long long fx=1;//1为正向 -1为负向 
	for(int i=1;i<=n;i++)
	{
		si[i]=0;
	}
	while(tim<=r)
	{
		//cout<<tim<<" "<<now<<" "<<li<<" "<<fx<<"\n";
		if(fx==1)
		{
			int nxt=upper_bound(x+1,x+n+1,y)-x;//找到第一个大于y的怪物 我担心会不会出现鞭尸现象 
			while(si[nxt]!=0&&nxt<=n)//已经死了 你打它干甚
			{
				nxt++;
			} 
			int fan=upper_bound(x+1,x+n+1,y)-x-1;//防止无意义旋转 
			while(si[fan]!=0&&fan>=0)//已经死了 你打它干甚
			{
				fan--;
			} 
			if(nxt>n)
			{
				//后面没有怪物了
				cout<<li<<" ";
				return;
			}
			if(li<a[nxt]&&li<a[fan])
			{
				//两边受气
				cout<<li<<" ";
				return;
			}
			if(tim+x[nxt]-now<=r)//可以过去
			{
				tim+=x[nxt]-now;
				now=x[nxt];
				if(li>=a[nxt])
				{
					//打得过
					li+=a[nxt];
					si[nxt]=1;//砍倒
				}
				else
				{
					fx*=-1;
					//反向
				}
			} 
			else
			{
				cout<<li<<" ";//半路上倒了
				return;//中道崩殂 
			}
		}
		else
		{
			int nxt=upper_bound(x+1,x+n+1,y)-x-1;//找到第一个大于y的怪物 的前一个 
			while(si[nxt]!=0&&nxt>=0)//已经死了 你打它干甚
			{
				nxt--;
			} 
			int fan=upper_bound(x+1,x+n+1,y)-x;//找到第一个大于y的怪物 我担心会不会出现鞭尸现象 
			while(si[fan]!=0&&fan<=n)//已经死了 你打它干甚
			{
				fan++;
			}
			if(nxt<0)
			{
				//后面没有怪物了
				cout<<li<<" ";
				return;
			}
			if(li<a[nxt]&&li<a[fan])
			{
				//两边受气
				cout<<li<<" ";
				return;
			}
			if(tim+now-x[nxt]<=r)//可以过去
			{
				tim+=now-x[nxt];
				now=x[nxt];
				if(li>=a[nxt]) 
				{
					//打得过
					li+=a[nxt];
					si[nxt]=1;//砍倒
				}
				else
				{
					fx*=-1;
					//反向
				}
			} 
			else
			{
				cout<<li<<" ";//半路上倒了
				return;//中道崩殂 
			}
		} 
	}
	cout<<li<<" ";
	return;
}
void solve2(long long b,long long y,long long r)
{
	long long t=0;
	for(int i=1;i<=n;i++)
	{
		if(x[i]-y+t<=r&&b>=a[i])
		{
			b+=a[i];
			t=x[i]-y+t;
			y=x[i];
		}
		else
		{
			cout<<b<<" ";
			return;
		}
	}
	cout<<b<<" ";
	return;
}
long long bb[500010],yy[500010],rr[500010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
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
		for(int i=1;i<=q;i++)
		{
			cin>>bb[i]>>yy[i]>>rr[i];
			if(yy[i]>=x[1])
				c=0;
		}
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				solve2(bb[i],yy[i],rr[i]);
			}
		}
		else
		{
			for(int i=1;i<=q;i++)
			{
				solve(bb[i],yy[i],rr[i]);
			}
		}
		cout<<"\n";
	}
	//cerr<<clock()<<endl;
}
