#include<bits/stdc++.h>
//#define DEBUG
using namespace std;
using i64 = long long;
int test_id,t,n,q;
i64 a[500007];
i64 sa[500007];
i64 x[500007];
i64 st1[19][500007];
i64 st2[19][500007];
void build_st()
{
	for(int i=1;i<=n;i++)
		st1[0][i] = a[i] - sa[i-1];
	for(int i=1;i<=__lg(n);i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			st1[i][j] = max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
	for(int i=1;i<=n;i++)
		st2[0][i] = a[i] + sa[i];
	for(int i=1;i<=__lg(n);i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			st2[i][j] = max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
}
i64 range_max1(int l,int r)
{
	int k = __lg(r-l+1);
	return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
i64 range_max2(int l,int r)
{
	int k = __lg(r-l+1);
	return max(st2[k][l],st2[k][r-(1<<k)+1]);
}
int first_gr(int p,i64 x)
{
	int l=p,r=n,ans=n+1;
	while(l<=r)
	{
		int mid = (l + r) >> 1;
		if(range_max1(p,mid)>x)
		{
			ans = mid;
			r = mid - 1;
		}
		else l = mid + 1;
	}
	return ans;
}
int last_gr(int p,i64 x)
{
	int l=1,r=p,ans=0;
	while(l<=r)
	{
		int mid = (l + r) >> 1;
		if(range_max2(mid,p)>x)
		{
			ans = mid;
			l = mid + 1;
		}
		else r = mid - 1;
	}
	return ans;
}
signed main()
{
	cin.tie(nullptr);
	cout.tie(nullptr);
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("debug.out","w",stderr);
	cin>>test_id>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		partial_sum(a+1,a+n+1,sa+1);
		build_st(); 
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			i64 b,rem;
			int y;
			cin>>b>>y>>rem;
			int cr = lower_bound(x+1,x+n+1,y) - x;
			if(cr==n+1)
			{
				cout<<b<<' ';
				continue; 
			}
			rem -= x[cr] - y;
			int cl = cr - 1;
			int dir = 2;
			while(rem>=0)
			{
				#ifdef DEBUG
				cerr<<cl<<' '<<cr<<' '<<dir<<' '<<rem<<' '<<b<<'\n';
				#endif
				if(dir>0)
				{
					int nr = first_gr(cr,b-sa[cr-1]);
					#ifdef DEBUG
					cerr<<"right to "<<nr<<'\n'; 
					#endif
					if(nr==cr&&dir!=2)
						break;
					if(nr==n+1||x[nr]-x[cr]>=rem)
					{
						int rr = upper_bound(x+cr,x+nr,x[cr]+rem) - x - 1;
						#ifdef DEBUG
						cerr<<"break, end point = "<<rr<<'\n';
						#endif
						b += sa[rr] - sa[cr-1];
						break;
					}
					b += sa[nr-1] - sa[cr-1];
					rem -= x[nr] - x[cr] + x[nr] - x[cl];
					cr = nr;
					dir = -1;
				}
				else
				{
					int nl = last_gr(cl,b+sa[cl]);
					#ifdef DEBUG
					cerr<<"left to "<<nl<<'\n';
					#endif
					if(nl==cl)
						break;
					if(nl==0||x[cl]-x[nl]>=rem)
					{
						int rl = lower_bound(x+nl+1,x+cl+1,x[cl]-rem) - x;
						#ifdef DEBUG
						cerr<<"lower_bound "<<nl+1<<' '<<cl<<' '<<x[cl]-rem<<" -> "<<rl+1<<'\n';
						cerr<<"break, end point = "<<rl<<'\n';
						#endif
						b += sa[cl] - sa[rl-1];
						break;
					}
					b += sa[cl] - sa[nl];
					rem -= x[cl] - x[nl] + x[cr] - x[nl];
					cl = nl;
					dir = 1;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}

