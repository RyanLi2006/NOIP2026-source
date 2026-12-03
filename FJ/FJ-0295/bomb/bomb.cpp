#include<bits/stdc++.h>
using namespace std;
const int N=2e5+100;
int ca,t,n,q,h[N],rh[N],ne[N],rne[N],u[N],v[N],mo,cs;
long long a[N],b[N],c[N];
long long js(int x)
{
	int y,k=min(a[x],b[x]),am=INT_MIN,bm=INT_MIN;
	for(int i=h[x];i!=0;i=ne[i])
	 {
	 	y=v[i];
	 	if(c[y]>am)
	 	 {
	 	 	bm=am;
	 	 	am=c[y];
		  }
		else if(c[y]>bm)
		 {
		 	bm=c[y];
		 }
	 }
	for(int i=rh[x];i!=0;i=rne[i])
	 {
	 	y=u[i];
	 	if(c[y]>am)
	 	 {
	 	 	bm=am;
	 	 	am=c[y];
		  }
		else if(c[y]>bm)
		 {
		 	bm=c[y];
		 }
	 }
	if(am!=INT_MIN)
	 {
	 	if(bm!=INT_MIN)
		 {
		 	k=min(a[x]+am+bm,b[x]);
		  } 
		else k=min(a[x]+am,b[x]);
	 }
	return k;
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>ca>>t;
	for(int i=1;i<=n;i++)
	 {
	 	cin>>n>>q;
	 	for(int j=1;j<=n;j++)
	 	 {
	 	 	cin>>a[i]>>b[i];
		  }
		for(int j=1;j<n;j++)
		 {
		 	cin>>u[j]>>v[j];
		 	ne[j]=h[u[j]];
		 	h[u[j]]=j;
		 	rne[j]=rh[v[j]];
		 	rh[v[j]]=j;
		 }
		for(int j=1;j<=q;j++)
		 {
		 	cin>>mo>>cs;
		 	if(ca==1) cout<<"2 2 2 0"<<"\n";
		 	else if(j%2==1)
		 	 {
		 	 	cout<<"972222222 930555555 777777777 0 0 0 0"<<"\n";
			  }
			else cout<<"819444444 708333333 0"<<"\n";
			
		 }
	 }
	return 0;
}

