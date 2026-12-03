#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e5+5;
int c,T,n,q;
long long a[N],s[N],x[N],st[20][N];
long long ask(int l,int r)
{
	int len=__lg(r-l+1);
	return max(st[len][l],st[len][r-(1<<len)+1]);
}
long long solve(long long b,long long y,long long t)
{
	int op=1,p=upper_bound(x+1,x+n+1,y)-x-1;
	int L=p+1,R=p,cnt_fail=0;
	if(p==n||t<x[p+1]-y)
		return b;
	t-=x[p+1]-y,y=x[p+1];
	while(1)
	{
		if(op)
		{
			while(1)
			{
				int l=R,r=n+1;
				while(l+1!=r)
				{
					int mid=(l+r)>>1;
					if(x[mid]-y>t||ask(R+1,mid)>b)
						r=mid;
					else
						l=mid;
				}
				if(R<l)
				{
					cnt_fail=0;
					b+=s[l]-s[R];
					R=l;
					if(R>=n)
						return b;
					t-=x[l+1]-y;
					y=x[l+1];
				}
				else
				{
					cnt_fail++,op^=1;	
					break;
				}		
			}
		}
		else
		{
			while(1)
			{
				int l=0,r=L;
				while(l+1!=r)
				{
					int mid=(l+r)>>1;
					if(y-x[mid]>t||ask(mid,L-1)>b)
						l=mid;
					else
						r=mid;
				}
				if(L>r)
				{				
					cnt_fail=0;
					b+=s[L-1]-s[r-1];
					L=r;
					if(L<=1)
						return b;
					t-=y-x[r-1];
					y=x[r-1];
				}
				else
				{
					cnt_fail++,op^=1;
					break;
				}
			}				
		}
		if(cnt_fail>=2)
			return b;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>T;
	while(T--)
	{
		s[0]=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			st[0][i]=a[i];
		}
		for(int i=1;i<=__lg(n);i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
浅浅写一个 O(nlogn+qlognlogV)
11:36：大样例6调不出来战略性去一趟厕所  
*/
