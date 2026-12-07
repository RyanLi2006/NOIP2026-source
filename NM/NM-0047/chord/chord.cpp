#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b,ans=0;
		cin>>a>>b;
		if(a>b)	swap(a,b);
		long long m=b-a;
		if(m==0)
		{
			cout<<a<<endl;
		}
		else if(a<=m){
			long long x1=m/a;
			if(m%x1!=0)
			{
				a=m;b=a+m;
				ans=2*m;cout<<ans<<endl;	
			}
			else{
			a=m/x1;b=a+m;
			ans=(x1+1)*a;cout<<ans<<endl;	
			}
			
		}
		else//a>m
		{
			double x=1.0*a/m;long long x1=a/m;if(x>x1) x1++;
			a=x1*m;b=a+m;
			ans=x1*(x1+1)*m;
			cout<<ans<<endl;
		}
	}
 } 
