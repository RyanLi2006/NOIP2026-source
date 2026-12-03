#include <bits/stdc++.h>
using namespace std;
int a,b;
int c,T;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		int idx=b-a,L=0;
		long long minn=LLONG_MAX;
		for(int i=1;i*i<=idx;i++)
		{
			if(idx%i) continue;
			if(a%i==0) L=a/i;
			else L=a/i+1;
			minn=min(minn,1ll*(L*i)*(L*i-a+b)/i);
			if(a%(idx/i)==0) L=a/(idx/i);
			else L=a/(idx/i)+1;
			minn=min(minn,1ll*(L*(idx/i))*(L*(idx/i)-a+b)/(idx/i));
		}
		cout<<minn<<"\n";
	}
	return 0;
}
