#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
struct node{
	int a,x,f;
}mol[N];
int c,t,n,q;
int find(int y)
{
	for(int i=2;i<=n;i++)
	{
		if(mol[i].x<=y and mol[i+1].x>=y)
		{
			return i;
		}
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>mol[i].a;
			mol[i].f=0;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>mol[i].x;
		}
		while(q--)
		{
			for(int i=0;i<=n;i++)
			{
				mol[i].f=0;
			}
			int b,y;
			long long r;
			cin>>b>>y>>r;
			if(y>=mol[n].x)
			{
				cout<<b<<" ";
				continue;
			}
			int xia;
			if(y<=mol[1].x)
				xia=0;
			else
				xia=find(y);
			int fang=1;
			int flag=0;//flag==2 break;
			while(r>=0)
			{
				if(fang==1)//zhengfangxiang
				{
					if(xia==n)
					{
						break;
					}
					int xiax=xia+1;
					int cha=mol[xiax].x-y;
					//
					if(r>=cha)
					{
						if(mol[xiax].f==1)//
						{
							xia++;
							r-=cha;
							y+=cha;
							continue;
						}//
						r-=cha;
						y+=cha;
						if(mol[xiax].a<=b)
						{
							b+=mol[xiax].a;
							mol[xiax].f=1;
							xia++;
							flag=0;
						}
						else
						{
							fang=-1;
							flag++;
						}
					}
					else
					{
						break;
					}
				}
				else//fufangxiang
				{
					if(xia==0)
					{
						break;
					}
					int cha=y-mol[xia].x;
					//
					if(r>=cha)
					{
						if(mol[xia].f==1)//
						{
							xia--;
							r-=cha;
							y-=cha;
							continue;
						}//
						r-=cha;
						y-=cha;
						if(mol[xia].a<=b)
						{
							b+=mol[xia].a;
							mol[xia].f=1;
							xia--;
							flag=0;
						}
						else
						{
							fang=1;
							flag++;
						}
					}
					else
					{
						break;
					}
				}
				if(flag>=2)
				{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
