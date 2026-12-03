#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+10;
ll T,t,k,v,l,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>T>>T;while(T--)
	{
		cin>>a>>b;l=2;if(a<b)swap(a,b);t=a-b;
		v=sqrt(t);k=a*b/__gcd(a,b);
		if(t==1){cout<<a*b<<endl;continue;}
		if(a%b==0){cout<<a<<endl;continue;}
		if(t>b)
		{
			while(t>b&&l<=v){while(t/l>b&&t%l==0)t/=l;l++;}
			cout<<min(t*(a+t-b)/__gcd(t,a+t-b),k)<<endl;
		}
		else
		{
			t=(b/t+1)*t;
			cout<<min(t*(a+t-b)/__gcd(t,a+t-b),k)<<endl;
		}
	}
	return 0;
}
