#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a,b,x,y,k,s=0,w,m;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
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
				while(k>y)
				{
					if(k%y==0)
					{
						k=y;
						break;
					}
					y++;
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
