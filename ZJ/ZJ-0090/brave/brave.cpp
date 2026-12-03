#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[600015],x[600015],sum[600061];
int solve1(int b,int y,int r)//n*q
{
	int le=lower_bound(x+1,x+1+n,y)-(x+1);
	int ri=le+1;
//	cout<<le<<' '<<ri<<endl;
	int op=1,cnt=0;
	while((ri<=n||le>=1)&&cnt<=20)
	{
//		cout<<b<<' '<<y<<' '<<r<<' '<<op<<endl;
		if(op==1&&ri<=n)
		{
			if(abs(x[ri]-y)<=r)
			{
				if(b>=a[ri])
				{
					b+=a[ri];
					cnt=0;
					r-=abs(x[ri]-y);
					y=x[ri];
					ri++;
				}
				else
				{
					r-=abs(x[ri]-y);
					y=x[ri];
					op=-1;
				}
			}
			else
			{
				break;
			}
		}
		if(op==-1&&le>=1)
		{
			if(abs(x[le]-y)<=r)
			{
				if(b>=a[le])
				{
					b+=a[le];
					cnt=0;
					r-=abs(x[le]-y);
					y=x[le];
					le--;
				}
				else
				{
					r-=abs(x[le]-y);
					y=x[le];
					op=1;
				}
			}
			else
			{
				break;
			}
		}
		cnt++;
	}
	return b;
}
int solveB(int b,int y,int r)//n*q
{
	int le=lower_bound(x+1,x+1+n,y)-(x+1);
	int ri=le+1;
	int op=1,cnt=0;
	while((ri<=n||le>=1)&&cnt<=20)
	{
		if(op==1&&ri<=n)
		{
			if(abs(x[ri]-y)<=r)
			{
				if(b>=a[ri])
				{
					b+=a[ri];
					cnt=0;
					r-=abs(x[ri]-y);
					y=x[ri];
					ri++;
				}
				else
				{
					r-=abs(x[ri]-y);
					y=x[ri];
					op=-1;
				}
			}
			else
			{
				break;
			}
		}
		if(op==-1&&le>=1)
		{
			if(abs(x[le]-y)<=r)
			{
				if(b>=a[le])
				{
					b+=a[le];
					cnt=0;
					r-=abs(x[le]-y);
					y=x[le];
					le--;
				}
				else
				{
					r-=abs(x[le]-y);
					y=x[le];
					op=1;
				}
			}
			else
			{
				break;
			}
		}
		cnt++;
		if(b>=30)
		{
			if(op==1)
			{
				int ll=ri,rr=n;
				int ans=0;
				while(ll<=rr)
				{
					int mid=(ll+rr)/2;
					if(abs(x[mid]-y)<=r)
					{
						ll=mid+1;
						ans=sum[mid]-sum[ri-1];
					}
					else
					{
						rr=mid-1;
					}
				}
				return ans+b;
			}
			else{
				int ans=0;
				int ll=1,rr=le;
				while(ll<=rr)
				{
					int mid=(ll+rr)/2;
					if(abs(x[mid]-y)<=r)
					{
						ans=sum[le]-sum[mid-1];
						rr=mid-1;
					}
					else
					{
						ll=mid+1;
					}
				}
				return ans+b;
			}
		}
	}
	return b;
}
int maxx[600051];
void initC()
{
	int pw=0;
	for(int i=1;i<=n;i++)
	{
		if(pw+sum[i-1]<a[i])
		{
			pw=a[i]-sum[i-1];
		}
		maxx[i]=pw;
	}
}
int solveC(int b,int y,int r)
{
	int le=1,ans=b,ri=n;
	while(le<=ri)
	{
		int mid=(le+ri)/2;
		if(abs(x[mid]-y)<=r&&maxx[mid]<=b)
		{
			ans=b+sum[mid];
			le=mid+1;
		}
		else
		{
			ri=mid-1;
		}
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int i;
		cin>>n>>q;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];	
			sum[i]=a[i]+sum[i-1];
		} 
		for(i=1;i<=n;i++) cin>>x[i];
		if(c<=17&&c>=15)initC();
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			if(c<=17&&c>=15)
			{
				cout<<solveC(b,y,r);
			}
			else if(c<=12&&c>=10)
			{
				cout<<solveB(b,y,r);
			}
			else 
			{
				cout<<solve1(b,y,r);
			}
			if(q!=0)cout<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
/*
17 1
5 5
3 10 28 97 1001
1 2 3 4 5
3 0 100
7 0 100
15 0 100
60 0 100
1000 0 100
*/
