#include <bits/stdc++.h>
using namespace std;
long long a,ans,b,c,d,e,f,g,t,x;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c==10||c==11||c==12)
	{
		while(t--)
		{
			cin>>a>>b;
			cout<<a*b<<endl;
		}
	}
	/*else if(c==13||c==14||c==15)
	{
		while(t--)
		{
			cin>>a>>b;
			d=a-b;
			cout<<ans<<endl;
		}
	}*/
	else if(c==16||c==17||c==18)
	{
		while(t--)
		{
			cin>>a>>b;
			if(a<b)swap(a,b);
			d=a-b;
			e=d-a%d;
			if(e==d)e=0;
			a+=e;
			b+=e;
			b/=d;
			cout<<a*b<<endl;
		}
	}
	else
	{
		while(t--)
		{
			cin>>a>>b;
			ans=1e18;
			if(a<b)swap(a,b);
			if(a%b==0)cout<<a<<endl;
			else if(a-b==1)cout<<a*b<<endl;
			else
			{
				d=a-b;
				for(int i=0;i<=d;i++)
				{
					e=a;
					f=b;
					e+=i;
					f+=i;
					for(int j=2;j<=f/2;j++)
					{
						while(e%j==0&&f%j==0)f/=j;
					}
					if(e%f==0)f=1;
					ans=min(ans,e*f);
				}
				cout<<ans<<endl;
			}
		}
	}
	return 0;
}
