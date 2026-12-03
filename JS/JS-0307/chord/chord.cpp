#include<bits/stdc++.h>
#define ll long long
#define F(x,a,b) for(int x=a;x<=b;x++)
#define FF(x,a,b) for(int x=a;x>=b;x--)
#define endl '\n'
using namespace std;
const ll mod=998244353;
const int N=2e5+10;
int c,t;
ll a,b,x;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1) cout<<a*b<<endl;
		else if(a%b==0) cout<<max(a,b)<<endl;
		else if(b%(a-b)==0)
		{
			ll w=b/(a-b);
			cout<<(a-b)*w*(w+1)<<endl;
		}
		else if(2*b>a)
		{
			ll w=b/(a-b);
			cout<<(a-b)*(w+1)*(w+2)<<endl;
		}
		else
		{
			ll w=(a-b)/b,ans=1;
			if((a-b)%b==0) cout<<(w+1)*b<<endl;
			else if(w>1) 
			{
				for(int i=1;i*i<=(a-b);i++)
				{
					if((a-b)%i==0)
					{
						if(i<=w) ans=max((ll)i,ans);
						if(((a-b)/i)<=w) ans=max((a-b)/i,ans);
					}
				}
				cout<<((ans+1)*(a-b))/ans<<endl;
			}
			else cout<<2*(a-b)<<endl;
		}
	}
	return 0;
}
