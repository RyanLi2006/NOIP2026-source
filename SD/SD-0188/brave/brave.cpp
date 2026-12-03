// 8:50想出思路，但一直写不出来 
/*
思路？

如果沿着当前方向，第一个武力值就比勇者大，则转向，走到往前第一个的位置处 

沿着当前方向，找到第一个武力值比勇者大的，然后走到此处，武力值更新

fc brave.out brave1.ans

*/
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
*/
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,E=20;
int c,t,f[N][E],lg[N],b,y,R,s[N],sum[N],n,q;
bool flag;//1 right & 0 left
//void init()//??? need???????????
//{
//	
//	return;
//}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c>>t;
	lg[1]=0;
	for(int i=2;i<=500000;i++) lg[i]=lg[i/2]+1; 
	while(t--)
	{
//		init();
		cin>>n>>q;
		for(int i=1;i<=n;i++) 
		{
			cin>>f[i][0];
			sum[i]=sum[i-1]+f[i][0];
		}
		for(int i=1;i<=n;i++) cin>>s[i];
		for(int e=1;e<E;e++)
		{
			for(int i=1;i+(1<<e)-1<=n;i++)
			{
				int j=i+(1<<e)-1;
				f[i][e]=max(f[i][e-1],f[j-(1<<(e-1))+1][e-1]);//not sure!!!!!!!!!!!!!!
			}
		}
		while(q--)
		{
			cin>>b>>y>>R;
			int x=lower_bound(s+1,s+n+1,y)-s-1;
			if(y<s[1]) x=0;
//			if(x==n) 
//			{
//				cout<<b<<' ';
//				continue;
//			}
			R-=s[x+1]-y;
			y=s[x+1];
			int le=x,ri=x+1;
			flag=1;
			while(R>=0)
			{
				int num=0;
				if(flag==1&&ri>=n+1) break;
				if(flag==0&&le<=0) break; 
				if(b<f[ri][0]&&b<f[le][0]) break;
				if(flag==1)
				{
					int l=ri,r=n;
					while(l<=r)
					{
						int mid=(l+r)/2;
						int e=lg[mid-ri+1];
						int imax=max(f[ri][e],f[mid-(1<<e)+1][e]);
						if(imax<=b&&s[mid]-y<=R) num=mid,l=mid+1;
						else r=mid-1;
					}	
					if(num==0) //not sure!!!!!!!
					{
						flag=0;
						if(le) R-=y-s[le],y=s[le];
						if(ri>=n+1) break;//
					}
					else
					{
						b+=sum[num]-sum[ri-1];
						ri=num+1;
						R-=s[num+1]-y;
						y=s[num+1];
						if(ri>=n+1) break;
					}	
				}
				if(flag==0)
				{
					int l=1,r=le;
					while(l<=r)
					{
						int mid=(l+r)/2;
						int e=lg[le-mid+1];
						int imax=max(f[mid][e],f[le-(1<<e)+1][e]);
						if(imax<=b&&y-s[mid]<=R) num=mid,r=mid-1;
						else l=mid+1;
					}	
					if(num==0) //not sure!!!!!!!
					{
						flag=1;
						if(ri<=n) R-=s[ri]-y,y=s[ri];
						if(le<=0) break;//
					}
					else
					{
						b+=sum[le]-sum[num-1];
						le=num-1;
						R-=y-s[num-1];
						y=s[num-1];
						if(le<=0) break;
					}	
				}
			}
			if(q!=0) cout<<b<<' ';
			else cout<<b;
		}
		cout<<'\n';
	}
}
