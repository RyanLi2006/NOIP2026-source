#include<bits/stdc++.h>
using namespace std;
long long ans=LLONG_MAX,a,b,c,d,x,y,e;
int n,ca,t;

long long gys(long long x,long long y)
{
	if(y==0) return x;
	return gys(y,x%y);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>ca>>t;
	for(int i=1;i<=t;i++)
	 {
	 	cin>>a>>b; ans=LLONG_MAX;
	 	if(a<b) swap(a,b);
	 	if(a%b==0)
	 	 {
	 	 	cout<<a<<"\n";
	 	 	continue;
		  }
		if(a-b==1)
		 {
		 	ans=a*b;
		 	cout<<ans<<"\n";
		 	continue;
		 }
		n=a-b;
		e=gys(a,b);
		ans=min(ans,a/e*b);
		for(int i=1;i<=sqrt(n);i++)
		 {
		 	if(n%i!=0) continue;
		 	x=i; y=n/i;
		 	if(a%x!=0)
		 	 {
		 	 	c=a/x+1;
		 	 	c=x*c;
		 	 	d=c-a+b;
		 	 	e=gys(c,d);
		 	 	ans=min(ans,c/e*d);
			  }
			else
			 {
			 	c=a; d=b;
			 	e=gys(c,d);
			 	ans=min(ans,c/e*d);
			 }
			if(a%y!=0)
			 {
			 	c=a/y+1; c=y*c;
			 	d=c-a+b;
			 }
			else
			 {
			 	c=a; d=b;
			 }
			e=gys(c,d);
			ans=min(ans,c/e*d);
		 }
		cout<<ans<<"\n";
	 }
	return 0;
}

