#include <bits/stdc++.h>
using namespace std;
#define N 500005
#define int long long
int c,t,n,q,a[N],x[N],b,y,r,flag[N],cnt[N];
map<int,int> mp;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c==1||c==4||c==5||c==6)
	{
		while(t--)
		{
			mp.clear();
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i],mp[x[i]]=a[i];
			while(q--)
			{
				for(int i=1;i<=n;i++) mp[x[i]]=a[i];
				cin>>b>>y>>r;
				//攻击力 坐标 时长
				int dir=1;
				for(int i=1;i<=r;i++)
				{
					y+=dir;
					int att=mp[y];
					if(att!=0)
					{
						if(b>=att)
						{
							b+=att;
							mp[y]=0;
						}
						else dir=-dir;
					}
				}
				cout<<b;
				if(q!=0) cout<<" ";
			}
			cout<<endl;
		}
	}
	else
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--)
			{
				for(int i=1;i<=n;i++) flag[i]=1;
				for(int i=1;i<=n;i++) cnt[i]=0;
				cin>>b>>y>>r;
				int next=upper_bound(x+1,x+n+1,y)-x,pre=next-1;
				int dir=1,num=1e9;
				while(r>=0)
				{
					//打怪
					if(num!=1e9&&flag[num]==1)
					{
						if(b>=a[num])
						{
							flag[num]=0;
							b+=a[num];
						}
						else//打不死 
						{
							if(cnt[num]>0) break;
							cnt[num]=1;
							dir=-dir;
							if(dir==1) pre++;
							else next--;
						}
					}
					//移动
					if(dir==1)
					{
						//要到下一个
						if(next==n+1) break;
						int dis=x[next]-y;
						if(dis>r) break;
						else
						{
							r-=dis;y=x[next];num=next;
							next++;
						}
					}
					else 
					{
						//要到上一个 
						if(pre==0) break;
						int dis=y-x[pre];
						if(dis>r) break;
						else
						{
							r-=dis;y=x[pre];num=pre;
							pre--;
						}
					}
				}
				cout<<b;
				if(q!=0) cout<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}
