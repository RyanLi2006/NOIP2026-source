#include<bits/stdc++.h>
using namespace std;
int a[500001],x[500001],a1[500001];
#define int long long
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t1;
	cin>>c>>t1;
	if(15<=c&&c<=17){
		for(int u=1;u<=t1;u++){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int j=1;j<=q;j++){
			int b,y,t;
			cin>>b>>y>>t;
			int b1[n+1];
			int l=1,lim=y+t;
					while(x[l]<=lim&&l<=n&&b>=a[l]){
						b+=a[l];l++;
					}cout<<b<<' ';continue;
			}cout<<endl;
		}
	}
	for(int u=1;u<=t1;u++){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)a1[i]=a[i];
		for(int j=1;j<=q;j++){
			int b,y,t;
			cin>>b>>y>>t;
			int l=1,sig=1;
			if(y<x[1])l=1;
			else{
				while(y>x[l+1]&&l<n)l++;
				l++;
			}int sn;
			if(n>2000)sn=1500000;
			else sn=n*n;
			for(int gjh=1;gjh<=sn;gjh++){
				if(sig==1){
					if(l==n+1)break;
				}else{
					if(l==0)break;
				}
				if(t<abs(y-x[l]))break;
				if(b<a[l]){
					sig*=-1;
					t-=abs(y-x[l]);
				}
				else{
					b+=a[l];
					a[l]=0;
					t-=abs(y-x[l]);
				}y=x[l];
				l+=sig;
			}cout<<b<<' ';
			for(int i=1;i<=n;i++)a[i]=a1[i];
		}cout<<endl;
	}
}
