#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
long long a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,drct,rm,lm;
	long long b,y,time;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int j=1;j<=q;j++){
			cin>>b>>y>>time;
			drct=1;
			int l=1,r=n;
			while(l<=r){
				int m=(l+r)/2;
				if(x[m]>y) r=m-1;
				else l=m+1;
			}
			rm=l;
			lm=r;
			while(time>0){
				if(drct==1){
					if(time<x[rm]-y) break;
					time-=x[rm]-y;
					y=x[rm];
					if(b>a[rm]) b+=a[rm];
					else drct=-1;
					rm+=1;
				}
				if(drct==-1){
					if(time<y-x[lm]) break;
					time-=y-x[lm];
					y=x[lm];
					if(b>a[lm]) b+=a[lm];
					else drct=1;
					lm-=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
