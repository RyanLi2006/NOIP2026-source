#include<bits/stdc++.h>
using namespace std;
const int N = 5e5+10;
int cc,tt,n,q,b,y,r,f=1,cnt_z,cnt_f,sum_z,sum_f,w[N],x[N];
bool vis[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cc>>tt;
	while(tt--)
	{
		cin>>n>>q;
		for(int i = 1;i<=n;++i)
		{
			cin>>w[i];
		}
		for(int i = 1;i<=n;++i)
		{
			cin>>x[i];
		}
		while(q--)
		{
			cin>>b>>y>>r;//b为攻击力y是坐标r为时间
			f=1;//face to right
			sum_z=sum_f=1;
			int id=upper_bound(x+1,x+n+1,y)-x;
			if(id==n+1)
			{
				cout<<b<<"\n";
				continue;
			}
			while(r)
			{
				int left=1,right=0;
				bool f=1;
				if(f)
				{
					// 时间能够到达下一个怪物 攻击力够打下一个怪 
					if(id+right>n)
					{
						break;
					}
					if( r>=x[id+right]-y && b>=w[id+right])
					{
						r-=x[id+right]-y;
						y=x[id+right];
						b+=w[id+right];
						right+=1;
					}
					else if(r>=x[id+right]-y)//只有时间够 
					{
						r-=x[id+right]-y;
						y=x[id+right];
						f=0;
					}
				}
				else
				{
					if(id-left<1)
					{
						break;
					}
					// 时间能够到达下一个怪物 攻击力够打下一个怪 
					if( r>=y-x[id-left] && b>=w[id-left])
					{
						r-=y-x[id-left];
						y=x[id-left];
						b+=w[id-left];
						left++;
					}
					else if(r>=y-x[id-left])//只有时间够 
					{
						r-=x[id-left]-y;
						y=x[id-left];
						f=1;
					}
				}
			}
			cout<<b<<"\n";
		}
	}
	return 0;
}