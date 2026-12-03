#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18;
int c,t;
int a,b;
int ans;

int gcd(int x,int y)
{
	if(!y)return x;
	return gcd(y,x%y);
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		int c=(b-a);
		ans=INF;
		for(int i=1;i<=sqrt(c);i++)
		{
			if(c%i==0)
			{
				int j=c/i;
				int ai=((a+i-1)/i)*i,
					bi=ai+c;
				int aj=((a+j-1)/j)*j,
					bj=aj+c;
				//cerr<<i<<":"<<ai<<" "<<bi<<endl;
				//cerr<<j<<":"<<aj<<" "<<bj<<endl;
				int ansi=ai*bi/gcd(ai,bi);
				int ansj=aj*bj/gcd(aj,bj);
				ans=min(ans,min(ansi,ansj));
			}
		}
		if(c==0)ans=a;
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
//check c
