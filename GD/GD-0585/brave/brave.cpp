#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N];
void solve()
{
	cin>>n>>q;
	for(long long i=1;i<=n;i++)cin>>a[i];
	for(long long i=1;i<=n;i++)cin>>x[i];
	for(long long j=1;j<=q;j++)
	{
		long long b,y,r,cnt=1,fx,rz,lz;
		vector<long long> la,lx,ra,rx;
		la.clear();
		lx.clear();
		ra.clear();
		lx.clear();
		cin>>b>>y>>r;
		while(y>x[cnt]&&cnt<=n)cnt++;
		for(long long i=1;i<=cnt-1;i++)
		{
			lx.push_back(x[i]);
			la.push_back(a[i]);
		}
		for(long long i=n;i>=cnt;i--)
		{
			rx.push_back(x[i]);
			ra.push_back(a[i]);
		}
		if(!rx.empty())
		{
			if(rx[rx.size()-1]-y<=r)
			{
				rz=rx[rx.size()-1];
				lz=rx[rx.size()-1];
				if(ra[ra.size()-1]>b)fx=-1;
				else
				{
					fx=1;
					b+=ra[ra.size()-1];
					r=r-(rx[rx.size()-1]-y);
					y=rx[rx.size()-1];
					rx.pop_back();
					ra.pop_back();
				}
				while(r>0)
				{
					if(fx==1)
					{
						if(rx.empty())break;
						if(rx[rx.size()-1]-y<=r)
						{
							if(ra[ra.size()-1]>b)
							{
								if(rz==rx[rx.size()-1])break;
								fx=fx*(-1);
								rz=rx[rx.size()-1];
							}
							else
							{
								b+=ra[ra.size()-1];
								r=r-(rx[rx.size()-1]-y);
								y=rx[rx.size()-1];
								rx.pop_back();
								ra.pop_back();
							}
						}
						else break;
					}
					else
					{
						if(lx.empty())break;
						if(y-lx[lx.size()-1]<=r)
						{
							if(la[la.size()-1]>b)
							{
								if(lz==lx[lx.size()-1])break;
								fx=fx*(-1);
								lz=lx[lx.size()-1];
							}
							else
							{
								b+=la[la.size()-1];
								r=r-(y-lx[lx.size()-1]);
								y=lx[lx.size()-1];
								lx.pop_back();
								la.pop_back();
							}
						}
						else break;
					}	
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
int main()
{
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout); 
	long long C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0; 
 } 
