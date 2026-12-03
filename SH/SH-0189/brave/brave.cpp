#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N=6e5+10;

int a[N];
int x[N];
int sum[N];
int need[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c<=17&&c>=15){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				need[i]=a[i]-sum[i-1];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int maxx=y+r;
				int rr=upper_bound(x+1,x+1+n,maxx)-x;
				for(int i=1;i<rr;i++){
					if(b+sum[i-1]<a[i]){
						cout<<b+sum[i-1]<<" ";
						break;
					}
				}
			}
		}
		else{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		bool ff=0;
		int ad=x[1];
		if(x[1]<0){
			ff=1;
			for(int i=1;i<=n;i++){
				x[i]-=ad;
			}
		}
		while(q--){
			int b,y,w;
			cin>>b>>y>>w;
			if(ff) y-=ad;
			if(y>x[n]){
				cout<<b<<" ";
			}
			else if(y<x[1]){
				int r=1;
				while(r<=n){
					if(w>=(x[r]-y)&&b>=a[r]){
						b+=a[r];
						r++;
					}
					else break;
				}
				cout<<b<<" ";
			}
			else{
				int r=upper_bound(x+1,x+1+n,y)-x;
				int l=r-1;
				//w-=(x[r]-y);
				//cout<<l<<" "<<r<<endl;
				//int las=y;
				//int now=x[r];
				while(r<=n){
					if(w>=(x[r]-y)&&b>=a[r]){
						b+=a[r];
						r++;
					}
					else break;
				}
				w-=(x[r]-y);
				//cout<<w<<endl;
				//cout<<b<<endl;
				bool f=0;
				while(w>=0){
					if(r==n+1) break;
					if(l==0) break;
					int zen=0;
					//w-=(x[r]-x[l]);
					if(f){
						while(r<=n&&w>=0){
							if(w>=x[r]-x[r-1]&&b>=a[r]){
								b+=a[r];
								w-=(x[r]-x[r-1]);
								r++;
								zen++;
							}
							else{
								f=0;
								break;
							}
						}
						
					}
					else{
						while(l>=1&&w>=0){
							if(w>=x[l+1]-x[l]&&b>=a[l]){
								b+=a[l];
								w-=(x[l+1]-x[l]);
								l--;
								zen++;
							}
							else{
								f=1;
								break;
							}
						}
					}
					if(zen==0) break;
				}
				cout<<b<<" ";
			}
		}}
		cout<<endl;
	}
}	
