#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int c,t,n,q,l,r,dir,a[N],x[N],b,y,rr;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[n+1]=1e18;
		x[0]=-1e18;
		while(q--){
			dir=1;
			cin>>b>>y>>rr;
			int now=y;
			for(int i=0;i<=n;i++)
				if(x[i]<=now&&now<=x[i+1])
					l=i,r=i+1;
//			cout<<l<<" "<<r<<" lnl\n";
			while(rr){
//						cout<<111<<"\n";
				if(dir==1&&r==n+1)break;
				if(dir==0&&l==0)break;
				if(a[l]>b&&a[r]>b)break;
				if(dir==1){
					if(rr<x[r]-now){
						break;
					} 
					rr-=x[r]-now;
					now=x[r];
					if(b>=a[r]){
						b+=a[r];
						r++;
					}
					else dir=0;
				}
				else{
					if(rr<now-x[l])break;
					rr-=now-x[l];
					now=x[l];
					if(b>=a[l]){
						b+=a[l];
						l--;
					}
					else dir=1;
				}
//				cout<<now<<" "<<dir<<" "<<b<<"\n";
			}
			cout<<b;
			if(q)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
