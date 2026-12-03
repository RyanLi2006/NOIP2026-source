#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll c,T,a,b;

ll find(ll a,ll b)
{
	if(a==1||b%a==0)
		return a;
	return find(b%a,a);
}

void work(ll a,ll b)
{
	ll r=a*b;
	if(abs(a-b)==1)
	{
		cout<<r<<'\n';
		return ;
	}
	if(a>b) swap(a,b);
//	int maxn=find(a,b);
	for(ll i=0;i<=b-a;i++)
		if((b+i)%(a+i)==0)
		{
			cout<<b+i<<'\n';
			return ;
		}
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		work(a,b);
	}
	return 0;
}
