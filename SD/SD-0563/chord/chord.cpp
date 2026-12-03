#include<bits/stdc++.h>
using namespace std;
long long c,n,a,b,x,y,k,s=0,w,m;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	for(int i=1;i<=n;i++) 
	{
		scanf("%lld%lld",&a,&b);
		x=max(a,b);
		y=min(a,b);
		k=x-y;
		s=0;
		w=k;
		if(k==0)
		  cout<<a<<endl;
		else
		{
			if(y==1)
			  cout<<x<<endl;
			else
			{
				if(k>y)
				{
					for(int i=2;i*i<=k;i++)
					{
						if(k/i<y)
						  break;
						while(k%i==0)
						{
							k/=i;
							if(k<=y)
							{
								k*=i;
								break;
							}
						}
					}
					y=k;
				}
				w/=k;
				long long p=max(k,y),q=min(k,y);
				if(p%q==0)
				  s=p/q;
				else
				  s=p/q+1;
				m=(s+w)%s;
				if(m!=0)
				printf("%lld\n",s*(s+w)*k/m);
				else
				printf("%lld\n",(s+w)*k);
			}
		}
	}
	return 0; 
}
