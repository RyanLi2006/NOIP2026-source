#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long solve(long long t1me,long long t2me)
{
	long long a=max(t1me,t2me);
	long long b=min(t1me,t2me);
	long long n=a-b;
	if(n==0) return a;
	long long ans=a*b;
	for(int i=1;i*i<=n;i++)
	{
		if(n%i==0)
		{
			if(i>=b) ans=min(ans,n+i);
			if(n/i>=b) ans=min(ans,n+n/i);
		}
	}
	long long k=b/n;
	if(k*n<b) k++;
	ans=min(ans,k*(k+1)*n);
	return ans;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t>0)
	{
		t--;
		cin>>a>>b;
		cout<<solve(a,b)<<endl;
	}
} 
