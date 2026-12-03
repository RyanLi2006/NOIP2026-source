#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod=1e9+7;

int c,t;
int a[5005];
int qpow(int a,int b,int p)
{
	int res=1%p;
	a%=p;
	while(b)
	{
		if(b&1)res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		cout<<(qpow(2,n,mod)+1)%mod<<"\n";
	}

	return 0;
}


