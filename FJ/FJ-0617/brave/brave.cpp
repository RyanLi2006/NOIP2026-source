#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],sum1[500005],sum2[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		memset(sum1,0,sizeof(sum1));
		memset(sum2,0,sizeof(sum2));
		for(int i=1;i<=n;i++)sum1[i]=sum1[i-1]+a[i];
		a[n+1]=0,x[n+1]=0x3f3f3f3f;
		for(int i=1;i<=n;i++)sum2[i]=sum2[i-1]+a[i];
		while(q--){
			long long b,y,r,nxt=n+1,pri=0,now;
			bool lr=true,c[500005]={};
			cin>>b>>y>>r;
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
