#include<bits/stdc++.h>
using namespace std;
int n,q;
//vector<int> a;
int a[500005];
//vector<int> x;
int x[500005];
vector<int> vis;
int Find(bool Dir,int y)//返回第下个要面对的怪兽的下标 
{
	/*printf("Find:\n");
	printf("Pos:%d\n",y);*/
	int result=-1;
	if(Dir)//正方向 
	{
		//printf("Front\n");
		for(int i=1;i<=n;i++)
		{
			/*if(vis[i])
			{
				printf("%d be killed\n",i);
			}
			if(x[i]<=y)
			{
				printf("%d can`t reach\n",i);
			}*/
			if(x[i]>y&&!vis[i])
			{
				//printf("M_Nows:%d\n",i);
				result=i;
				break;
			}
		}
	}else{//负方向 
		//printf("Back\n");
		for(int i=n;i>=1;i--)
		{
			/*if(vis[i])
			{
				printf("%d be killed\n",i);
			}
			if(x[i]>=y)
			{
				printf("%d can`t reach\n",i);
			}*/
			if(x[i]<y&&!vis[i])
			{
				//printf("M_Nows:%d\n",i);
				result=i;
				break;
			}
		}
	}
	return result;
}
int read_int()
{
	int f=1,ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')
		{
			f=-1;
		}
		ch=getchar();
	}
	int num=0;
	while(ch>='0'&&ch<='9')
	{
		num*=10;
		num+=ch-'0';
		ch=getchar();
	}
	return f*num;
}
long long read_long()
{
	long long f=1;
	int ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')
		{
			f=-1;
		}
		ch=getchar();
	}
	long long num=0;
	while(ch>='0'&&ch<='9')
	{
		num*=10;
		num+=ch-'0';
		ch=getchar();
	}
	return f*num;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	//scanf("%d%d",&c,&t);
	c=read_int();
	t=read_int();
	while(t--)
	{
		//scanf("%d%d",&n,&q);
		n=read_int();
		q=read_int();
		//a.resize(n+5,0);
		for(int i=1;i<=n;i++)
		{
			//scanf("%d",&a[i]);
			a[i]=read_int();
		}
		//x.resize(n+5,0);
		for(int i=1;i<=n;i++)
		{
			//scanf("%d",&x[i]);
			x[i]=read_int();
		}
		for(int Range=1;Range<=q;Range++)
		{
			//printf("Range:%d\n\n",Range);
			int y;
			long long b,r;
			//scanf("%lld%d%lld",&b,&y,&r);
			b=read_long();
			y=read_int();
			r=read_long();
			vis.resize(n+5,false);
			for(int i=1;i<=n;i++)
			{
				vis[i]=false;
			}
			//false -> 未被击败 
			bool Dir=true;
			//true -> 向坐标轴正方向 
			while(r>0)
			{
				/*printf("当前位置:%d 战斗力:%d 剩余时间：%d\n",y,b,r);
				if(Dir)
				{
					printf("方向向前\n");
				}else{
					printf("方向向后\n");
				}*/
				int front_=Find(1,y);
				int back_=Find(0,y);
				if(b<a[front_]&&b<a[back_])
				{
					//printf("被困\n");
					printf("%lld ",b);
					break;
				}
				if(Dir&&y>=x[n])
				{
					//printf("挑战结束:\n");
					printf("%lld ",b);
					break;
				}else if(!Dir&&y<=x[1])
				{
					//printf("挑战结束:\n");
					printf("%lld ",b);
					break;
				}
				int Monster;
				if(Dir)
				{
					Monster=front_;
				}else{
					Monster=back_;
				}
				//找到第下个要面对的怪兽 
				if(Monster==-1)
				{
					//printf("挑战结束:\n");
					printf("%lld ",b);
					break;
				}
				//printf("下一个怪兽坐标:%d\n",x[Monster]);
				if(r>abs(x[Monster]-y))
				{
					//printf("能到达\n");
					r-=abs(x[Monster]-y);
					//printf("时间减去:%d\n",abs(x[Monster]-y));
					y=x[Monster];
					if(b>=a[Monster])
					{
						//printf("获得战斗力\n");
						vis[Monster]=true;
						b+=a[Monster];
					}else{
						//printf("转方向\n");
						Dir=!Dir;
					}
				}else if(r==abs(x[Monster]-y))
				{
					//printf("刚好到达\n");
					r-=abs(x[Monster]-y);
					//printf("时间减去:%d\n",abs(x[Monster]-y));
					y=x[Monster];
					if(b>=a[Monster])
					{
						//printf("获得战斗力\n");
						vis[Monster]=true;
						b+=a[Monster];
					}else{
						//printf("转方向\n");
						Dir=!Dir;
					}
					//printf("最终战斗力:\n");
					printf("%lld ",b);
					break;
				}else{//到不了下一个怪兽了 
					//printf("无法到达\n");
					//printf("最终战斗力:\n");
					printf("%lld ",b);
					break;
				}
				//printf("\n"); 
			}
		}
		printf("\n");
	}
	
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
