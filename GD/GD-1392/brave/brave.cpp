#include<bits/stdc++.h>
using namespace std;
long long LYY,T;
long long n,m,a[500010],b[500010];
long long jl[500010];
bool cmp(pair<long long,long long>o,pair<long long,long long>p)
{
	return o.first<p.first;
}
long long ef(long long x)
{
	long long l=0,r=n+1;
	while(l+1<r)
	{
		long long mid=(l+r)/2;
		if(b[mid]<=x)
		{
			l=mid;
		}
		else
		{
			r=mid;
		}
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>LYY>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>b[i];
			if(i!=1)
			jl[i]=b[i]-b[i-1]+jl[i-1];
		}
		b[0]=b[1];
		while(m--)
		{
			long long x,y,z;
			cin>>x>>y>>z;
			//x 攻击力
			//y 起始坐标 
			//z 时长 
			long long l=ef(y),r=l+1;
			z-=b[r]-y;
		//	cout<<l<<" "<<r<<"\n";
			for(int zhb=1;z>=0&&(x>=a[r]||x>=a[l]);zhb++)
			{
				if(zhb%2==1)
				{
					for(int i=r;i<=n&&z>=0;i++,r++)
					{
						if(x>=a[i])
						{
			//				cout<<"S";
							x+=a[i];
						}
						else
						{
							break;
						}
						z-=(b[i+1]-b[i]);
					}
					if(r>n||z<0)
					{
						break;
					}
					z-=(jl[r]-jl[l]);
				}
				else
				{
					for(int i=l;i>=1&&z>=0;i--,l--)
					{
						if(x>=a[i])
						{
							x+=a[i];
						}
						else
						{
							break;
						}
						z-=(b[i]-b[i-1]);
					}
					if(l<1||z<0)
					{
						break;
					}
					z-=(jl[r]-jl[l]);
				}
			}
			cout<<x<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

