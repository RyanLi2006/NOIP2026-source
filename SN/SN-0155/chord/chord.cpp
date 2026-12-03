#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll x=a-b;
		if((!x)||(!(a%b))){cout<<a<<'\n';continue;}
		
		if(!(a%x)){cout<<a/x*b<<'\n';continue;}
		
		cout<<(((a/x+1))*((a/x+1)*x-x))<<'\n';
	}
	return 0;
}
