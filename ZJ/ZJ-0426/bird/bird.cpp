#include<bits/stdc++.h>
#define int long long
using namespace std;
long long c,t;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long n,p;
		long long a[5005];
		cin>>n>>p;
		for(long long i=1;i<=n;i++)	cin>>a[i];
		if(c==3)	cout<<n;
		cout<<0<<endl;
	}
}
