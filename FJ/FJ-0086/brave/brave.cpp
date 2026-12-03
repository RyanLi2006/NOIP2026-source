#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e5+5;
int c,T,a[N],x[N],n,q;
ll s[N],pre[N];
void solveC()
{
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)pre[i]=max(pre[i-1],a[i]-s[i-1]);
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			int R=lower_bound(x+1,x+n+1,r)-x;
			int L=1;
			while(L<R)
			{
				int mid=L+R>>1;
				if(pre[mid]<=b)R=mid;
				else L=mid+1;
			}
			cout<<b+s[L-1]<<' ';
		}
		cout<<'\n';
	}
}
void solvebl()
{
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			int L=lower_bound(x+1,x+n+1,y)-x;
			int R=L;
			if(L>n){cout<<b<<' ';continue;}
			r-=x[L]-y;
			if(r<0){cout<<b<<' ';continue;}
			if(r==0)
			{
				if(b>=a[L])b+=a[L];
				cout<<b<<' ';
				continue;
			}
			int op=1,cnt=0;
			if(b>=a[L])b+=a[L];
			else op=0,cnt=1;
			while(r>=0)
			{
				if(cnt>=2)break;
				if(op==1)
				{
					while(b>=a[R+1]&&R<n&&r>=x[R+1]-x[R])
					{
						b+=a[R+1];
						r-=x[R+1]-x[R];
						R++;
						cnt=0;
					}
					if(R==n)break;
					else
					{
						op=0;
						r-=x[R]-x[L];
						cnt++;
					}
				}
				else
				{
					while(b>=a[L-1]&&L>1&&r>=x[L]-x[L-1])
					{
						b+=a[L-1];
						r-=x[L]-x[L-1];
						L--;
					}
					if(L==1)break;
					else
					{
						op=1;
						r-=x[R]-x[L];
						cnt++;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
//void solve()
//{
//	while(T--)
//	{
//		cin>>n>>q;
//		for(int i=1;i<=n;i++)cin>>a[i];
//		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
//		for(int i=1;i<=n;i++)cin>>x[i];
//		while(q--)
//		{
//			int b,y;ll r
//			cin>>b>>y>>r;
//			int L=lower_bound(x+1,x+n+1,y)-x;
//			int R=L;
//			r-=x[L]-y;
//			if(r<0){cout<<b<<'\n';continue;}
//			if(r==0)
//			{
//				if(b>=a[i])b+=a[i];
//				cout<<b<<'\n';
//				continue;
//			}
//			int op=1;
//			while(r>=0)
//			{
//				if(b>=a[now])b+=a[now];
//				if(op==1)
//			}
//		}
//	}
//}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	if(c<=9)solvebl();
	else if(c>=15&&c<=17)solveC();
////	else solve();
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
