#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long ans=9223372036854775807;

long long g(long long s1,long long s2)
{
	while(s2)
	{
		long long s=s1%s2;
		s1=s2;
		s2=s;
	}
	return s1;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	for(int l=1;l<=t;l++)
	{
		ans=9223372036854775807;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		long long A=min(a,b),B=max(a,b),D=B-A;
		for(long long d=1;d*d<=D;++d)
		{
			if(D%d==0)
			{
				long long r=D/d,k=(A+d-1)/d;
				while(g(k,r)>1) k++;
				ans=min(ans,d*k*(k+r));
				if(d*d!=D)
				{
					long long d2=D/d,r2=D/d2,k2=(A+d2-1)/d2;
					while(g(k2,r2)>1) k2++;
					ans=min(ans,d2*k2*(k2+r2));
				}
			}
		}
		cout<<ans<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
