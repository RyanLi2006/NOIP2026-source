#include <bits/stdc++.h>
#define i64 long long
#define u64 unsigned long long
#define uinf 0x3f3f3f3f
#define linf 0x3f3f3f3f3f3f3f3fll
#define prs " \n"
using namespace std;
const int N=5e5+10;
int c,T;
int n,m;
void s01ve()
{
	cin>>n>>m;
	vector<i64> a(n+1,0),pox(n+1,0);
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>pox[i];
	vector<i64> b(m+1,0),poy(m+1,0),r(m+1,0);
	for(int i=1;i<=m;i++)
		cin>>b[i]>>poy[i]>>r[i];
	for(int i=1;i<=m;i++)
	{
		int p=upper_bound(pox.begin(),pox.end(),poy[i])-pox.begin();//开始时从哪里出发 
		if(!p) p++;
		i64 ts=r[i],tb=b[i],ty=poy[i];
		bool fl=0;
		int lt=p-1,rt=p;
		while(1)
		{
			if(p<1||p>n) break;
			if(tb<a[lt]&&tb<a[rt]) break;
			if(abs(pox[p]-ty)<=ts)
			{
				ts-=abs(pox[p]-ty);
				ty=pox[p];
			}
			else break;
			if(tb>=a[p])
			{
				tb+=a[p];
				if(!fl) rt++;
				else lt--;
			}
			else fl=!fl;
			if(!fl) p=rt;
			else p=lt;
		}
		cout<<tb<<' ';
	}
	cout<<'\n';
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--)
	{
		s01ve();
	}
	return 0;
}
/*
注意到
...
...
...
算法瓶颈在于 
每次都需要等r[j]被算完
有没有什么快捷的方法
来让它高效处理？ 
对于一个位置i，骑士起始位置为p的话，实际上我们要判断的就是
1.sum[i-1]-sum[p-1]+b[j]>=a[i]
b[j]>=a[i]-sum[i-1]+sum[p-1]
b[j]-sum[p-1]>=a[i]-sum[i-1]
2.
sum[p]-sum[i+1]+tb>=a[i]
*/
