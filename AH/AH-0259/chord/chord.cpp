#include<bits/stdc++.h>
using namespace std;
int c,t;
int a,b;
long long k;
int y[99999999];
int main()
{
    freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)
		{
			int temp=b;
			b=a;
			a=temp;
		}
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		
		int minn=min(a,b);
		int d=abs(a-b);
		
		if(d==1)
		{
            long long m=a,n=b;
            cout<<m*n<<endl;
			continue;
		}
		
		int flag=1,sum=1;
		y[1]=1;
	    for(int i=2;i<=int(sqrt(d))+1;i++)
	    {
		    if(d%i==0){
			    flag=0;
			    
			    sum++;
			    y[sum]=i;
			    sum++;
			    y[sum]=d/i;
		     }
	    }
	    
	    
		if(flag==1)
		{
			long long cha=d-minn;
			a=d;b=b+cha;
			
			long long m=a,n=b;
			k=__gcd(m,n);
			cout<<k*(m/k)*(n/k)<<endl;
			continue;
		}
		
		
		if(minn==d)
		{
		    long long m=a,n=b;
			k=__gcd(m,n);
			cout<<k*(m/k)*(n/k)<<endl;
		    continue;
		}
		
		else if(minn<d) 
		{
			int dmin=300000000;
			for(int i=1;i<=sum;i++)
			{
				if(y[i]>=minn && y[i]<dmin)
				dmin=y[i];	
			}
			if(dmin==300000000)
			{
				a=d;b=a+d;
			}
			else{
				a=dmin,b=a+d;
			}
			long long m=a,n=b;
			k=__gcd(m,n);
			cout<<k*(m/k)*(n/k)<<endl;
		}
		
		else if(minn>d)
		{
			if(minn%d==0)
			{
				long long m=a,n=b;
			    k=__gcd(m,n);
			    cout<<k*(m/k)*(n/k)<<endl;
				
			}
			else
			{
				long long s=minn/d+1;
				a=s*d;b=a+d;
				
				long long m=a,n=b;
			    k=__gcd(m,n);
			    cout<<k*(m/k)*(n/k)<<endl;
			}
		}
	}
	return 0;
}









	



