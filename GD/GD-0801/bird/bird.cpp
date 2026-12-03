#include<bits/stdc++.h>
using namespace std;
long long n,s=1,a[5500],q,c,i,j,t,ka,kx,r,mod=1e9+7,p;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
while(t-->0)
{
	cin>>n>>p;
	for(i=1;i<=n;i++){cin>>a[i];s*=n;s%mod;
	}
	cout<<s; 
}
	return 0;
}
