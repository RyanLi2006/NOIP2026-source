#include<bits/stdc++.h>
using namespace std;
long long C,T,an,a,aa,b,c;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a>b)swap(a,b);
		c=b-a;
		an=LONG_LONG_MAX;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i>0)continue;
			aa=(a+i-1)/i*i,an=min(an,aa*(b+aa-a)/i),i=c/i;
			aa=(a+i-1)/i*i,an=min(an,aa*(b+aa-a)/i),i=c/i;
		}
		cout<<an<<'\n';
	}
	return 0;
}
