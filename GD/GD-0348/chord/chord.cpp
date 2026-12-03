//code by ElderFour
//problem:
#include<bits/stdc++.h>
using namespace std;
const long long INF=1e18;
long long c,T,a,b,answer;
long long calculate(long long g)
{
	long long A=a+g-a%g,B=b+g-b%g;
	g=__gcd(A,B);
	long long ans=A/g;
	ans*=B;
	return ans;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long s=b-a;
		answer=a/__gcd(a,b)*b;
		for(int i=1;i<=sqrt(s);i++)
		{
			if(s%i)continue;
			answer=min(answer,calculate(i));
			answer=min(answer,calculate(s/i));
		}
		cout<<answer<<'\n';
	}
	return 0;
}

