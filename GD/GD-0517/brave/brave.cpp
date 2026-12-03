#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int position(int y,int n){
	if(y<=x[1]) return 1;
	if(y>=x[n]) return n;
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(y<x[mid]) r=mid;
		else l=mid+1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];	
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){	 
			int y;
			ll b,time;
			cin>>b>>y>>time;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			int l=position(y,n);
			int zb=l-1,yb=l,fc=1;
			time-=x[l]-y;
			if(time<0){
				cout<<b<<' ';
				continue;
			}
			while(time>=0){
				if(b<a[zb]&&b<a[yb]) break;
				if(fc&1){
					if(b>=a[l]){
						b+=a[l];
						l++;
						yb=l;
						if(l>n) break;
						time-=x[l]-x[l-1];
					}
					else{
						fc=0;
						l=zb;
						time-=x[yb]-x[zb];
					}
				}
				else{
					if(b>=a[l]){
						b+=a[l];
						l--;
						zb=l;
						if(l<=0) break;
						time-=x[l+1]-x[l];
					}
					else{
						fc=1;
						l=yb;
						time-=x[yb]-x[zb];
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0; 
}
