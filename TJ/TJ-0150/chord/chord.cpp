#include <bits/stdc++.h>
using namespace std;
long long a,b,c,t,x;
long long f(long long m,long long n)
{
	for(long long i=m;i<=m*n/2;i+=m)
	{
		if(i%n==0)
		{
			return i;
		}
	}
	return m*n;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a>>b;
		if(a<b){
			long long t=a;
			a=b;
			b=t;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		else if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		else{
			long long min=f(a,b);
			while(a%b!=0&&a<=min)
			{
				a++;
				b++;
				long long k=f(a,b);
				if(k<min){
					min=k;
				}
			}
			if(a<min){
				min=a;
			}
			cout<<min<<endl;
	    }
	}
	return 0;
}
