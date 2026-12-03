#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int C,T,n,q;
long long r,a[N],b,x[N],y;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			cin>>b>>y>>r;
			bool to=true;
			int rpo=lower_bound(x+1,x+1+n,y)-x;
			int lpo=rpo-1;
			int po=rpo;
			int cnt=0;
			//cout<<po<<endl;
			while(r>0)
			{
				long long len=0;
				if(po<=0||po>n)
				{
					break;
				}
				if(b<a[rpo]&&b<a[lpo])
				{
					break;
				}
				//cout<<po<<endl;
				if(to)
				{
					len=x[po]-y;
				}
				else
				{
					len=y-x[po];
				}
				if(r>=len)
				{
					r-=len;
					y=x[po];
					if(b>=a[po])
					{
						b+=a[po];
						cnt++;
						if(to)
						{
							rpo++;
							po=rpo;
						}
						else
						{
							lpo--;
							po=lpo;
						}	
					}
					else
					{
						if(to)
						{
							po=lpo;
						}
						else
						{
							po=rpo;
						}
						to=!to;
					}
				}
				else
				{		
					break;
				}
				if(cnt==n)
				{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
