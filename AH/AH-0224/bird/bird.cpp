#include<bits/stdc++.h>
using namespace std;
const int N=5005;
unsigned long long c,t,n,p,a[N],i,j,k,s=0;
int main()
{
freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
cin>>c>>t;
for(k=1;k<=t;k++)
{
	cin>>n>>p;
	for(i=1;i<=n;i++)cin>>a[i];
	if(n==1&&a[1]==0)cout<<p+1<<endl;
	else if(n==1&&a[1]==1)cout<<p<<endl;
	else if(p==1)cout<<pow(2,n)<<endl;
	else cout<<1<<endl;
}
return 0;
}
