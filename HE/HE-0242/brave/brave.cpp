#include <bits/stdc++.h>
using namespace std;
int C,T,n,m;
long long a[500010],b[500010],c[5000010],s,p,t;
void write(long long x)
{
	char a[50];
	int tot=0;
	while(x)
	{
		a[++tot]=x%10+'0';
		x/=10;
	}
	for(int i = tot;i>0;i--)
	{
		cout<<a[i];
	}
	cout<<" ";
}
long long read()
{
	char x=getchar();
	long long y = 1,z=0,k=1;
	while(x<'0'&&x>'9'&&x!='-')
	{
		x=getchar();
	}
	if(x=='-')
	{
		y=-1;
		x=getchar();
	}
	while(x<='9'&&x>='0')
	{
		z*=10;
		z+=x-'0';
		x=getchar();
	}
	return y*z;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();
	T=read();
	while(T--)
	{
		n=read();
		m=read();
		for(int i = 1;i<=n;i++)
		{
			a[i]=read();
		}
		for(int i = 1;i<=n;i++)
		{
			b[i]=read();
		}
		while(m--)
		{
			p=read();
			s=read();
			t=read();
			int x = 1,y;
			bool d=1;
			int l = 0,r=n+1,mid;
			while(l<r)
			{
				mid=(l+r)/2;
				if(b[mid]>=s)r=mid;
				else l=mid+1;
			}
			if(r==n+1)
			{
				write(p);
				continue;
			}
			x=r,y=x-1;
			while(t>=0)
			{
				if((x>n&&d)||(y<1&&!d)||(p<a[x]&&p<a[y]))break;
				if(d)
				{
					t-=b[x]-s;
					if(t<0)break;
					s=b[x];
					if(p>=a[x])
					{
						p+=a[x];
						x++;
					}
					else
					{
						d=0;
					}
				}
				else
				{
					t-=s-b[y];
					if(t<0)break;
					s=b[y];
					if(p>=a[y])
					{
						p+=a[y];
						y--;
					}
					else
					{
						d=1;
					}
				}
			}
			write(p);
		}
		cout<<"\n";
	}
	return 0;
}
/*
哦不不不这个雷霆数据范围是何意味 
我无疑是愤怒的这也太雷霆了
估算一下
你有一个1e5的n
同时你要回答1e5的查询次数
O(1)的查询都过不了吧！！！
这很可怕吗？？
是的很可怕。 
但是
我们还是多测哦
测试次数是1e5哦
那么这么离谱的题想必时间比较宽松吧
时间一共是一秒哦
我真吐了。
0.7h检查+自造超多样例应该算是切掉了t1
刚开了一包奥利奥打算死磕t2
进来一看
这雷霆的是啥
彻底绷不住了……。
 
*/
