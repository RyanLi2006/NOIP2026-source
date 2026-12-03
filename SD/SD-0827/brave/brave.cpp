#include <bits/stdc++.h>
#define int long long
using namespace std;
using Func=function<void(void)>;
const int N=5e5+7;
const int Q=6e5+7;
const int LOG=20;
int n,q,a[N],x[N],sum[N];
int st1[N][LOG],st2[N][LOG],lg[N];
void init_st()
{
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i];
		st1[i][0]=a[i]-sum[i-1];
		st2[i][0]=a[i]+sum[i];
	}
	for(int i=1;i<LOG;i++)
		for(int j=1;j<=n;j++)
		{
			st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
			st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
		}	
}
int get_st1(int l,int r)
{
	int len=lg[r-l+1];
	return max(st1[l][len],st1[r-(1<<len)+1][len]); 
}
int get_st2(int l,int r)
{
	int len=lg[r-l+1];
	return max(st2[l][len],st2[r-(1<<len)+1][len]); 
}
//int cnt_while=0;
void solve1()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	x[0]=-1e16;
	x[n+1]=1e16;	
	init_st();
	for(int i=1;i<=q;i++)
	{
		int b,y,R;
		cin>>b>>y>>R;
		int B=b;
//		R=min(R,n*n); 
		int tw=1;
		if(y>x[n])
		{
			cout<<b;
			if(i!=q)
				cout<<' ';
			continue;
		}
		int p=lower_bound(x+1,x+n+1,y)-x;
//		cout<<"InitPos "<<p<<'\n';
		int L_=p,R_=p-1;
		if(x[p]-y>R)
		{
			cout<<b;
			if(i!=q)
				cout<<' ';
			continue;
		}
		else if(a[p]>b)
		{
			tw=-1;
			R-=x[p]-y;
		}
		else
		{
			b+=a[p];
			R-=x[p]-y;
		}
//		cout<<"InitR "<<R<<'\n';
//		cout<<"InitTw "<<tw<<'\n';
//		cout<<"InitB "<<b<<'\n';
					
		bool no_r=false;
		bool no_l=false;
					
		while(R>0 && p>=1 && p<=n)
		{
//			cnt_while++;
			if(tw==1)
			{
				int l=p+1,r=n,tag=-1;
				while(l<=r)
				{
					int mid=(l+r)>>1;	
					if(b-sum[p]>=get_st1(p+1,mid) && x[mid]-x[p]<=R)
					{
						l=mid+1;
						tag=mid;
					}
					else
						r=mid-1;
				}		
				if(tag==-1)
				{
//					cout<<"Tw1 Tag-1\n";
					R-=x[p+1]-x[p];
					p++;
					if(no_r)
						break;
					no_r=true;
				}		
				else
				{
//					cout<<p<<' '<<"Tw1 Tag "<<tag<<'\n';
//					cout<<r<<'\n';
					R_=max(R_,tag);
					R-=x[tag+1]-x[p];
					b=B+sum[R_]-sum[L_-1];
//					b+=sum[tag]-sum[p];
					p=tag+1;
					no_r=false;
				}
			}
			else
			{
				int l=1,r=p-1,tag=-1;
				while(l<=r)
				{
					int mid=(l+r)>>1;	
					if(b+sum[p-1]>=get_st2(mid,p-1) && x[p]-x[mid]<=R)
					{
						r=mid-1;
						tag=mid;
					}
					else
						l=mid+1;
//					cout<<"Tw-1 Mid "<<mid<<" Left "<<b+sum[p-1]<<" Right "<< get_st2(mid,p-1)<<'\n';
				}		
//				cout<<"Tw-1 Tag"<<tag<<'\n';
				if(tag==-1)
				{
					R-=x[p]-x[p-1];
					p--;
					if(no_l)
						break;
					no_l=true;
				}		
				else
				{	
					L_=min(L_,tag);
					b=B+sum[R_]-sum[L_-1];
//					b+=sum[p-1]-sum[tag-1];
					R-=x[p]-x[tag-1];
					p=tag-1;
					no_l=false;
				}				
			} 
//			cout<<"---- Move ----\n";
//			cout<<"Tw "<<tw<<'\n';
//			cout<<"R "<<R<<'\n';
//			cout<<"P "<<p<<'\n';
//			cout<<"B "<<b<<'\n';
//			cout<<"--------------\n";
			tw*=-1;
		}
//		cout<<"Ans "<<b<<'\n';
//		cout<<b<<' ';
		cout<<B+sum[R_]-sum[L_-1];
		if(i!=q)
			cout<<' ';
	}
	cout<<'\n';
}
const Func funcs[26]=
{
	solve1,
	solve1,solve1,solve1,solve1,solve1,
	solve1,solve1,solve1,solve1,solve1,
	solve1,solve1,solve1,solve1,solve1,
	solve1,solve1,solve1,solve1,solve1,
	solve1,solve1,solve1,solve1,solve1
};
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	for(int i=2;i<N;i++)
		lg[i]=lg[i>>1]+1;

	int c,T;
	cin>>c>>T;
	Func solve=funcs[c];
	while(T--)	
		solve();
		
//	cout<<cnt_while;
	return 0;
}
/*
0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000
*/
