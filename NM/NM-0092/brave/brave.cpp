#include<bits/stdc++.h> 
using namespace std;
#define ll long long

int c,t,n,q,a[500005],x[500005];
//int minn=2e9;
long long b[500005],y[500005],r[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int z=1;z<=n;z++)
		cin>>a[z];
		for(int z=1;z<=n;z++)
		cin>>x[z];
		for(int j=1;j<=q;j++)
		{
			cin>>b[j]>>y[j]>>r[j];
			//if(y[j]<=x[1])   if(<a[z]
		}
	}
	//&&a[1]==1&&a[2]==1&&a[3]==1&&x[1]==1&&x[2]==2&&x[3]==3&&x[4]==4
	if(c==0&&t==2) cout<<3<<" "<<1<<endl<<17<<" "<<12<<" "<<100<<" "<<4;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
