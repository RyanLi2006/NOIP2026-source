#include<bits/stdc++.h>
using namespace std;
int logn[110];
int f[110][20];
inline int read()
{
	int X=0,F=1;
	char Ch=getchar();
	while (Ch<'0'||Ch>'9')
	{
		if (Ch=='-')
		{
			F=-1;
		}
		Ch=getchar();
	}
	while (Ch>='0'&&Ch<='9')
	{
		X=X*10+Ch-'0';
		Ch=getchar();
	}
	return X*F;
}
void asd()
{
	int n,y,b[100];
	n=read();
	y=read();
	for (int i=1;i<=n;i++)
	{
		b[i]=read();
	}
	int L=1,R=n;
	while (L<R)
			{
				int mid=(L+R)>>1;
				if (b[mid]<y)
				{
					L=mid+1;
				}
				else
				{
					R=mid;
				}
			}
			cout<<L<<"\n"<<R;
}
void add()
{
	int x=0;
	int a;
	a=read();
	while (a)
	{
		x+=a;
		a=read();
	}
	cout<<x;
}
int find(int l,int r)
{
	int s=logn[r-l+1];
	return max(f[l][s],f[r-(1<<s)+1][s]);
}
void st()
{
	logn[2]=1;
	for (int i=3;i<=100;i++)
	{
		logn[i]=logn[i/2]+1;
	}
	int n=read();
	for (int i=1;i<=n;i++)
	{
		f[i][0]=read();
	}
	for (int i=1;i<20;i++)
	{
		for (int j=1;j+(1<<i)-1<=n;j++)
		{
			f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
		}
	}
	int t=read();
	while (t)
	{
		int l=read(),r=read();
		cout<<find(l,r)<<"\n";
		t=read();
	}
}
int main()
{
	unsigned long long a=0x3f3f3f3f;
	cout<<a;
}
/*

20
12 23 431 2 4 23 54 29 2 5 644 1 13 0 28 877 7 9 55 44
* 
* 
* 最后一次了
* 没有一道会写
* 其实也能接受
* 毕竟这两年在机房确实没少玩
* T1考数学
* 数论知识根本就没去看过，无奈退场
* T2写半天
* 想用ST表+前缀和
* 但估计是错的
* 还是硬着头皮写下去
* 结果样例都过不了
* 两百多行的不堪入目
* T3T4完全看不懂
* 嗯
* 就在此告别吧
* csp-s拿了个省二也不错了
* 接下来就要面对高考啊
* 
*/
