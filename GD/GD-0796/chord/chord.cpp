#include<bits/stdc++.h>
using namespace std;

long long gcd(long a,long b)
{
	if(a==0||b==0) return max(a,b) ;
	if(a>b)return gcd(a%b,b);
	else return gcd(b%a,a);
}



long long ans(long long t,long long d,long long a)
{
	long long L=a/t-1;
	while(1)
	{
		if(t*L>=a&& gcd(L,d)==1) break;
		L++; 
	}
	return L*(d+t*L);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		long long x,y;
		cin>>x>>y;
		long long a,b;
		a=min(x,y);
		b=max(x,y);
		long long d=b-a;
		if(d==0) cout<<a<<endl;
		if(d!=0){
		
		long long s=ans(1,d,a);
		for(int j=1;j*j<=d;j++)
		{
			if(d%j==0)
			{
				s=min(s,ans(j,d,a));
				s=min(s,ans(d/j,d,a));
			}
		}
		cout<<s<<endl;
	}
	}
	
	
	
	
	return 0;
} 
