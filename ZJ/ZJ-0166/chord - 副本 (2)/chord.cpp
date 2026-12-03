#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
	if(a%b==0||a==0||b==0) return b;
	return gcd(b,a%b);
}
long long f(long long a,long long b)
{
//	cout<<"f"<<a<<' '<<b<<' '<<'\n';
	if(b>a){
		swap(a,b);
	}
	if(a%b==0){
		return a;
	}
	if(a-b==1) return a*b;
	long long g=gcd(a,b);
	if(g!=1){
		a=a/g;
		b=b/g;
		return g*f(a,b);
	}
	long long del=a-b;
//	cout<<del<<"del";
	for(long long i=2;i<=sqrt(del);i++)
	if(del%i==0){
		a=a/i+1;
		b=b/i+1;
		return 	i*f(a,b);	
	}
	return del*f(a/del+1,b/del+1);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long k;
	cin>>k>>k;
	while(k--)
	{
		long long a,b;
		cin>>a>>b;
		cout<<f(a,b)<<"\n";
	}
	return 0;
 } 
