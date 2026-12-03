#include<cstdio>
#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
long long a[500005],x[500005],s[500005],s2[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		long long ma=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			ma=max(ma,a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=n;i>=1;i--)
		{
			s2[i]=s2[i+1]+a[i];
		}
		x[0]=-9e18,x[n+1]=9e18;
		while(q--)
		{
			long long b,y,rt;
			cin>>b>>y>>rt;
			int r=lower_bound(x,x+n+1,y)-x;
			int l=r-1;
			bool fangx=1;
			int lb=0;//二连败时结束模拟
			while(rt>0)
			{
				//cout<<y<<" "<<b<<" "<<ma<<" "<<rt<<endl;
				if(b>=ma)//能打败所有怪
				{
					if(fangx)
					{
						long long endy=y+rt;
						int enid=upper_bound(x,x+n+1,endy)-x;
						enid--;
						if(enid>=r)b+=s[enid]-s[r-1];
					}
					else{
						long long endy=y-rt;
						int enid=lower_bound(x,x+n+1,endy)-x;
						
						if(enid<=l)b+=s2[enid]-s2[l+1];
					}
					break;
				}
				if(fangx)//正向行走尝试走到r
				{
					if(rt<x[r]-y)
					{
						break;
					}
					rt-=x[r]-y;
					y=x[r];
					if(b<a[r])
					{
						lb++;
						fangx=!fangx;
						if(lb==2){
							break;	
						}
					}
					else{
						lb=0;
						b+=a[r];
						r++;
					}
					
				}
				else//尝试负向行走到l
				{
					if(rt<y-x[l])
					{
						break;
					}
					rt-=y-x[l];
					y=x[l];
					if(b<a[l])
					{
						lb++;
						fangx=!fangx;
						if(lb==2){
							break;	
						}
					}
					else{
						lb=0;
						b+=a[l];
						l--;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	
	return 0;
}