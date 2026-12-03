#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q,a[N],x[N],h[N];
int pre[N],nxt[N];
//pre[i] 从 i 开始 fc=a[i] 向前打怪在第 pre[i] 个怪处打不过 
//nxt[i] 同理 
void init()
{
	for(int i=n;i>=1;i--)
	{
		int p=i+1;
		int fc=a[i];
		while(fc>=a[p]&&p<=n)
		{
			fc+=h[nxt[p]-1]-h[p-1];
			p=nxt[p];
		}
		nxt[i]=p;
	}
	for(int i=1;i<=n;i++)
	{
		int p=i-1;
		int fc=a[i];
		while(fc>=a[p]&&p>=1)
		{
			fc+=h[p]-h[pre[p]];
			p=pre[p];
		}
		pre[i]=p;
	}
}
int Add=0;
void dfs(int L,int R,int fc,int tim)
//当前在第 R 个怪的位置,[L+1,R-1] 的怪都被清了，
//当前力量为 fc，剩余时间为 tim 
//下一步向右 
{
	assert(R<=n);
	if(fc>=a[R])
	{
		int l=R,r=nxt[R]-1,t=R;
//		cout<<R<<" "<<tim<<"=-=\n";
		while(l<=r)
		{
			int mid=(l+r)/2;
			if(x[mid]-x[R]<=tim)
			{
				t=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
		Add+=h[t]-h[R-1];
		fc+=h[t]-h[R-1];
		tim-=x[t]-x[R];
		R=t;
		if(R==n)return ;
		if(x[R+1]-x[R]<=tim)
		{
			dfs(L,R+1,fc,tim-(x[R+1]-x[R]));
			return ;
		}
		else return ;
	}
	else//R 打不过，走到 L 看看 
	{
		if(L==0)return ;//没有 L
		if(x[R]-x[L]>tim)return ;//走不到 L
		if(a[L]>fc)//陷入无意义失败循环了，两边怪都打不过 
		{
			return ;
		}
		tim-=x[R]-x[L];
		while(1)
		{
			int l=pre[L]+1,r=L,t=L;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if(x[L]-x[mid]<=tim)
				{
					t=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
			Add+=h[L]-h[t-1];
			fc+=h[L]-h[t-1];
			tim-=x[L]-x[t];
//			cout<<x[L]<<" "<<x[t]<<"=\n";
			L=t;
			if(L==1)return ;//一直向左
			if(a[L-1]>fc)
			{
				tim-=2*(x[L]-x[L-1]);
				if(tim<0)return ;
				if(x[R]-x[L]>tim)return ;
				dfs(L-1,R,fc,tim-(x[R]-x[L]));
				return ;
			}
			else
			{
				if(x[L]-x[L-1]>tim)return ;
				tim-=x[L]-x[L-1];
				L--;
			}
		}
	}
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)h[i]=h[i-1]+a[i];
	init();
	
	while(q--)
	{
		int fc,wz,tim;cin>>fc>>wz>>tim;
		int l_=1,r_=n,L=0;
		while(l_<=r_)
		{
			int mid=(l_+r_)/2;
			if(x[mid]<wz)
			{
				L=mid;
				l_=mid+1;
			}
			else r_=mid-1;
		}
		l_=1,r_=n;int R=n+1;
		while(l_<=r_)
		{
			int mid=(l_+r_)/2;
			if(x[mid]>wz)
			{
				R=mid;
				r_=mid-1;
			}
			else l_=mid+1;
		} 
		if(R>n)//右边没怪 
		{
			cout<<fc;
			if(q)cout<<" "; 
			continue;
		}
		if(x[R]-wz>tim)//还到不了第一个怪 
		{
			cout<<fc;
			if(q)cout<<" "; 
			continue;
		}
		Add=0;
		dfs(L,R,fc,tim-(x[R]-wz));
		cout<<fc+Add;
		if(q)cout<<" "; 
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;cin>>C>>T;
	while(T--)solve();
	return 0;
}
/*
10:47 有效失败次数 O(log n) 级别 
11:40 大样例 2 炸了 6 7 7 8 8 6
12:10 过完大样例 ps：fc比较最慢跑了 2min （汗） 
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/