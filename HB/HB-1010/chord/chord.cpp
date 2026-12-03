#include<bits/stdc++.h>
#define pii pair<int,int> 

using namespace std;
typedef long long ll;

const int N = 1e5+5;
const int mod = 998244353;

int c,t;




int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		int delta=a-b;
		
		if(delta==1)
		{
			cout<<1ll*a*b<<"\n";
			continue;
		}
		
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		
		vector<int> tmp;
		
		tmp.push_back(delta);
		for(int i=2;i*i<=delta;i++)
		{
			if(i*i==delta)
			{
				tmp.push_back(i);
				continue;
			}
			
			else if(delta%i==0)
			{
				tmp.push_back(i);
				tmp.push_back(delta/i);
			}	
		}
		
		long long ans=1ll*a*b/__gcd(a,b);
		//cout<<ans<<" ";
		
		for(auto y : tmp)
		{
			//cout<<y<<" ";
			if(a%y==0&&b%y==0)
			{
				ans=min(ans,1ll*a*b/y);
				continue;
			}
			
			int k1=a/y,k2=b/y;
			ans=min(ans,1ll*(k1+1)*(k2+1)*y);
		}
		
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
