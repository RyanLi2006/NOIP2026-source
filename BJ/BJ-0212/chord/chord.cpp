#include<bits/stdc++.h>
#define int __int128
using namespace std;
int a,b,v,ans,ta,tb,tmp;
unsigned long long Ans,c,t,A,B;
void sol()
{
	cin>>A>>B;
	a=A,b=B;
	v=abs(a-b),ans=a*b/__gcd(a,b);
	if(a>b)swap(a,b);
	for(int i=1;i*i<=v;i++)
	{
		if(v%i==0)
		{
			tmp=i;
			ta=(a+tmp-1)/tmp*tmp;
			tb=ta+v;
			ans=min(ans,ta*tb/__gcd(ta,tb));
			if(i*i!=v)
			{
				tmp=v/i;
				ta=(a+tmp-1)/tmp*tmp;
				tb=ta+v;
				ans=min(ans,ta*tb/__gcd(ta,tb));
			}
		}
	}
	Ans=ans;
	cout<<Ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)sol();
	return 0;
}
