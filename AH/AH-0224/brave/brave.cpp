#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,s=-1000000000,bj,yj,rj,i,j,k,m=1,d=0;
const long long N=500005;
long long a[N],x[N],b[N],y[N],r[N],p[N];
int main()
{
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
cin>>c>>t;
for(k=1;k<=t;k++)
{
	cin>>n>>q;
	s=-1000000000;
	for(i=1;i<=n;i++)cin>>a[i];
	for(i=1;i<=n;i++)
	{
		cin>>p[i];
		x[p[i]]=a[i];
		s=max(s,p[i]);
	}
	for(i=1;i<=q;i++)
	{
	cin>>bj>>yj>>rj;
	long long h=0,m=1,d=0;
	while(yj<=s)
	{
	yj+=m,h++;
	if(h>rj)break;
	if(x[yj]==0)continue;
	if(bj>=x[yj])bj+=x[yj],x[yj]=0,d=0;
	else m=-m,d++;
	if(d==2)break;
	}
	cout<<bj<<' ';
    for(j=1;j<=n;j++)x[p[j]]=a[j];
    }
    cout<<endl;
    for(i=1;i<=n;i++)a[i]=0,x[p[i]]=0;
}
return 0;
}
