#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,k,v,q1,q2,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b) 
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		if(!(b%a)) 
		{
			cout<<b<<"\n";
			continue;
		}
		d=b-a;
		k=b/a;
		v=0;
		for(int i=k-1;i>=1;i--)
		{
			if(d%i==0) 
			{
				v=i;
				break;
			}
		}
		if(!v) v=1;
		d=d/v;
		if(a%d) q1=a/d+1;
		else q1=a/d;
		q2=q1+v;
		ans=d*q1*q2;
		cout<<ans<<"\n";
	}
	return 0;
} 
