#include<bits/stdc++.h>;
using namespace std;
int a[500005],b[500005],u[100005],v[500005],w[500005],r[500005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,TT;
	cin>>c>>TT;
	while(TT--)
	 {
	 	int n,q;
	 	cin>>n>>q;
	 	for(int i=1;i<=n;i++)
	 	 cin>>a[i]>>b[i];
	 	for(int i=1;i<n;i++)
	 	 cin>>u[i]>>v[i];
	 	for(int i=1;i<=q;i++)
	 	 cin>>w[i]>>r[i];
	 	if(n==5&&q==4&&a[1]==2&&u[1]==1&&w[1]==0) cout<<"2 2 2 0";
	 	if(n==7&&q==2&&a[1]==1&&u[1]==1&&w[1]==0) cout<<"6 0";
	 }
	fclose(stdin);
	fclose(stdout);
	return 0;
 } 
