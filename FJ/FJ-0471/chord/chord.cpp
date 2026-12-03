#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		long long d=b-a,i,ans=0x3f3f3f3f3f3f3f3f;
		if(d==0)
		{
			cout<<a<<"\n";
			continue;
		}
		for(i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				long long u=((a+i-1)/i)*i;
				ans=min(ans,u/i*(u+d));
				u=((a+(d/i)-1)/(d/i))*(d/i);
				ans=min(ans,u/(d/i)*(u+d));
			}
		}
		cout<<ans<<"\n"; 
	}

	return 0;
}

