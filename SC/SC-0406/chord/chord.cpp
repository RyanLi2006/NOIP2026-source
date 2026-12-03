#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e5;
ll c,t,a,b,ans;

ll gcd(ll x,ll y)
{
	while(x>0&&y!=0)
	{
		ll z=x%y;
		x=y,y=z;
	}
	return x;
}

ll lcm(ll x,ll y){return x*y/gcd(x,y);}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1){cout<<a*b<<endl; continue;}
		ans=lcm(a,b);
		for(int i=1;i<=N;i++) ans=min(ans,lcm(a+i,b+i));
		cout<<ans<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
