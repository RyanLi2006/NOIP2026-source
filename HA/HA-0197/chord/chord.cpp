#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll c,t,a,b;

ll ysmax(ll m,ll n)
{
	if(m%n==0)
	return n;
	ysmax(n,m%n);
}

ll bsmin(ll m,ll n)
{
	return m*n/ysmax(m,n);
}


int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll cha=abs(a-b),s=min(a,b);
		if(cha%s==0)	cout << max(a,b) << endl;
		else if(cha<s)	cout << min(cha*(s/cha+1)*(cha*(s/cha+1)+cha)/cha,min(bsmin(a,b),(a+cha-1)*(b+cha-1)/cha)) << endl;
		else if(cha>s){
			if(cha<=2*s)	cout << max(a,b)+cha-s << endl;
			else 
			{
				for(ll i=s;i<=cha;i++)
				{
					if(cha%i==0)
					{
						cout << max(a,b)+i-s << endl;
						break;
					}
				}
			}
		}
	}
	return 0;
}
