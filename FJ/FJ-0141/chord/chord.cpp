#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,x;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t)
	{
		t--;
		cin>>a>>b;
		if(a<b)
		  swap(a,b);
		x=a/b;
		if(a%b==0)
		  cout<<a<<endl;
		else
		  if(x==1)
		  {
		  	x=b/(a-b);
		  	if(b%(a-b)==0)
		  	  cout<<(a*b)/(a-b)<<endl;
		  	else
		  	  cout<<1ll*(x+1)*(x+2)*(a-b)<<endl;
		  	continue;
		  }
		  else
		  {
		  	x=a-b;
		  	for(ll i=2;i<=sqrt(a-b);i++)
		  	  if((a-b)%i==0)
		  	  {
		  	  	if(i>=b)
		  	  	  x=min(x,i);
		  	  	if((a-b)/i>=b)
		  	  	  x=min(x,(a-b)/i);
			  }
		  	cout<<a+x-b<<endl;
		  }
	}
	return 0;
}

