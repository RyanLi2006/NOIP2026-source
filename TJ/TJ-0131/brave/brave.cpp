#include <iostream>
using namespace std;
int a[10000],x[10000],b,y,s,n,q,c,t;
bool lr(int z,int d)
{
	if(a[z]<=d)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int l=0,r=0,w=1;
	cin>>c>>t;
	for(int k=1;k<=t;k++)
	{
		cin>>n>>q;//分别表示魔物的数量和小Z 的挑战次数
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];//每只魔物的攻击力
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];//每只魔物的坐标 
		}
		for(int j=1;j<=q;j++)
		{
			cin>>b>>y>>s;//分别表示第j 次挑战开始时勇者的攻击力和坐标，以及该次挑战的时长
			l=0,r=0;//在勇士左边和右边的怪兽的个数 
			for(int i=1;i<=n;i++)
			{
				if(x[i]<y)
				{
					l++;
				}
				else
				{
					r++;
				}
			}
			while(s>0)
			{
				if(a[l]>b&&a[n-r+1]>b)
				{
					break;//左右两侧攻击力均高于其 
				}
				if(w==1)//向右走 
				{
					if(y>x[n])//在最右侧 
					{
						break;
					}
					int g=r;//代替r循环 
					for(int i=n-g+1;i<=n;i++)
					{
						if(lr(i,b)==1)//能打败右侧第一个怪兽 
						{
							s=s-(x[i]-y);
							if(s<0)//时间不够 
							{
								break;
							}
							else if(s==0)//时间正好 
							{
								b+=a[i];
								break;
							}
							else//还有时间 
							{
								b+=a[i];
								a[i]=0;
								y=x[i];
								r--;
							}
						}
						else//不能打败 
						{
							w=-1;
							s=s-(x[i]-y);
							y=x[i];
							break;
						}
					}
				}
				else if(w==-1)
				{
					if(y<x[1])//在最左侧
					{
						break;
					}
					int g=l;//代替l循环 
					for(int i=g;i>=1;i--)
					{
						if(lr(i,b)==1)//能打败左侧第一个怪兽 
						{
							s=s-(y-x[i]);
							if(s<0)//时间不够 
							{
								break;
							}
							else if(s==0)//时间正好 
							{
								b+=a[i];
								break;
							}
							else//还有时间 
							{
								b+=a[i];
								a[i]=0;
								y=x[i];
								l--;
							}
						}
						else//不能打败 
						{
							w=1;
							s=s-(x[i]-y);
							y=x[i];
							break;
						}
					}
				} 
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
