#include<bits/stdc++.h>
using namespace std;
const int N= 1;
long long gcd(int a,int b)
{
	if(a==0)return b;
	else return gcd(b%a,a);
}
void solve()
{
	long long a,b;
	cin>>a>>b;
	long long c=abs(a-b),ans=a*b;
	if(c==0)
	{
		cout<<a<<'\n';
		return;
	}
	for(int  i=1;i*i<=c;i++)
	{
		if(c%i==0)
		{
			long long aa=(a+i-1)/i*i,bb=(b+i-1)/i*i;
			ans=min(ans,aa*bb/gcd(aa,bb));
			int j=c/i;
			aa=(a+j-1)/j*j,bb=(b+j-1)/j*j;
			ans=min(ans,aa*bb/gcd(aa,bb));
		}
	}
	cout<<ans<<'\n';
}
int main() 
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
