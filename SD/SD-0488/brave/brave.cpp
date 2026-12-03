#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=5e5+10;
int a[N];
int x[N];
int di[N];
int vis[N];
int s[N];
int bc[N]; 
int n,q;
int solveC(int b,int y,int r)
{
//	cout<<b<<" "<<y<<" "<<r<<"\n";
	int p=upper_bound(bc+1,bc+1+n,b)-bc-1;
//	int p=lower_bound(bc+1,bc+1+n,b)-bc;
	if(x[p]-y<=r)
	{
		return s[p]+b;
	}
	int L=1,R=n;
	int ans=0;
	while(L<=R)
	{
		int mid=L+R>>1;
		if(x[mid]-y<=r)
		{
			ans=mid;
			L=mid+1;
		}
		else
		{
			R=mid-1;
		}
	}
	return s[ans]+b;
}
void solve(int c)
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;++i)
	{
		cin>>x[i];
	}
	bc[1]=a[1];
	int sc=a[1];//初始b 
	for(int i=2;i<=n;++i)
	{
		int now=s[i-1]+sc;
		if(now>=a[i])
		{
			bc[i]=sc;		
		} 
		else
		{
			bc[i]=sc+a[i]-now;
			sc+=a[i]-now;
		}
	}
	while(q--)
	{
		int b,y,r;
		cin>>b>>y>>r;
		if(y<x[1])
		{
			if(b<a[1])
			{
				cout<<b<<" ";
				continue;
			}
//			cout<<y<<"\n";
			cout<<solveC(b,y,r)<<" ";
			continue;
		}
		int p=lower_bound(x+1,x+1+n,y)-x;
		for(int i=1;i<=n;++i)
		{
			di[i]=0;
			vis[i]=0;
		}
		if(p>n)
		{
			cout<<b<<" ";
			continue;
		}
		//结束条件：r用光，或怪都被清理完
		//如果这个方向再也没有怪，也是结束
		//有可能在两个怪之间反复徘徊
		//徘徊：第二次经过这个怪，并且这个怪还没被清理 
		int o=1;
		int cng=0;
		int lst=y;//上个真实位置 
		int ls=p-1;
		while(cng<n&&r)
		{
//			cout<<r<<"\n";
			int now=ls+o;
			if(vis[now]>1&&!di[now])
			{
				break;
			}
			if(di[now])//已经被清理 
			{
				if(r-o*(x[now]-lst)<0)
				{
					break;
				}
				r-=o*(x[now]-lst);
				lst=x[now];
				ls=now;
				continue;
			}
			if(now>n||now<1)//这个方向没有怪了 
			{
				break;	
			}
			++vis[now];
			if(r-o*(x[now]-lst)<0)//走到此 
			{
				break;
			}	
//			cout<<now<<"\n";
			r-=o*(x[now]-lst);
			if(b>=a[now])
			{
				b+=a[now];
				di[now]=1;
				cng++;
			}
			else//打不过 
			{
				o*=-1;
			}
			lst=x[now];
			ls=now;
		}
		cout<<b<<" "; 
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,_;
	cin>>c>>_;
	while(_--)
	{
		solve(c);
	}
	return 0;
}
/*
特殊性质C：所有询问都从第一个怪之前出发。

这样，最多会折返一次。

二分是错误的，因为得保证总是能打一个前缀的怪 

那我把性质C的询问离线下来，按b排序？也行不通

预处理b至少为多少能打掉这个怪吧

对a[1]，b至少为a[1]

对a[2]，首先b起码是a[1]，如果b+a[1]不足，还要补齐。

这个应该能做到C 

特判一下第一个都闯不过去的情况 

做到了，O(q\log n) 
*/
