#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,p;
int n,q;//魔物数量，挑战次数
int a[N];//魔物攻击力
int se[N];//魔物坐标 
int flag[N]={};//标记数组 0为未攻击过 
int u;//下一次需要攻击对象的坐标 
int fanf=0;//反复判断
void cha(int x,int de)//当前位置，方向，结果为se数组下标 
{
	if(de==-1)
	{
		for(int i=1;i<=n;i++)
		{
			if(se[i]>=x&&flag[i]==0)
			{
				u=i;
				break;
			}
		}	
	} 
	else if(de==0)
	{
		for(int i=u+1;i<=n;i++)
		{
			if(flag[i]==0) 
			{
				u=i;
				break;
			}
		}
	}
	else if(de==1) 
	{
		for(int i=u-1;i>=1;i--)
		{
			if(flag[i]==0)
			{
				u=i;
				break;
			}
		 } 
	}
} 
void fan(int x1,int de1,int b)
{
	int k1,k2;
	for(int i=x1+1;i<=n;i++)
	{
		if(flag[i]==0) 
		{
			k1=i;
			break;
		}
	}
	for(int i=x1-1;i>=1;i--)
	{
		if(flag[i]==0) 
		{
			k2=i;
			break;
		}
	}
	if(b<a[k1]&&b<a[k2]) fanf=1;
	else fanf=2;
}
void solve()
{
	int dec=-1;//0为正方向，1为负方向，-1为第一次查询 
	memset(a,0,sizeof(a));
	memset(se,0,sizeof(se));
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]; 
	for(int i=1;i<=n;i++) cin>>se[i];
	while(q--)
	{
		memset(flag,0,sizeof(flag));
		dec=-1;
		long long b,y,r;//第j 次挑战开始时勇者的攻击力和坐标，以及该次挑战的时长。
		cin>>b>>y>>r;
		
		if(y>se[n]) 
		{
			cout<<b<<" ";
			continue;
		}
		cha(y,dec);
		if(u!=1&&u!=n&&b<a[u]&&b<a[u-1])
		{
			cout<<b<<" ";
			continue;
		}
		if(u==1&&b<a[u+1])
		{
			cout<<b<<" ";
			continue;
		}
		//cout<<"下一次需要攻击对象的坐标:"<<u<<" 攻击力:"<<b<<" 敌人攻击力："<<a[u]<<" 当前位置："<<y<<" 剩余时间："<<r<<" 当前方向："<<dec<<endl;
		dec=0;
		//cout<<"new 下一次需要攻击对象的坐标:"<<u<<" 攻击力:"<<b<<" 敌人攻击力："<<a[u]<<" 当前位置："<<y<<" 剩余时间："<<r<<" 当前方向："<<dec<<endl;
		while(1)
		{
		//	cout<<"下一次需要攻击对象的坐标:"<<u<<" 攻击力:"<<b<<" 敌人攻击力："<<a[u]<<" 当前位置："<<y<<" 剩余时间："<<r<<" 当前方向："<<dec<<endl;
			if((r-abs(se[u]-y))<0)
			{
				break;
			}
			//反复检测
			if(u!=1&&u!=n) 
			{
				fan(u,dec,b);
				if(fanf==1) break;
			}
			if(b>=a[u])
			{
				r-=abs(se[u]-y);
				flag[u]=1;
				b+=a[u];
				y=se[u];
				if(r<=0||(dec==0&&u==n)||(dec==1&&u==1)) break;
			}
			else if(b<a[u])
			{
				r-=abs(se[u]-y);
				if(dec==0) dec=1;
				else if(dec==1) dec=0;
				y=se[u];
			}
			cha(y,dec);
		}
		cout<<b<<" ";
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>p;
	while(p--)
	{
		solve();
		cout<<endl; 
	}
	return 0;
} 
