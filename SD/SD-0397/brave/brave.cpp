#include<bits/stdc++.h>
#define For(i,a,b) for(int i = a;i<=b;i++)
#define ll long long
#define int long long
using namespace std;
ll s[500005],a[500005],x[500005];
ll sum(int l,int r){
	if(l>r) return 0;
	return s[r]-s[l-1];
}
/*void TesC(int b,int y,int rr){
	int i = 1;
	auto it = upper_bound(x+1,x+n+1,y+rr)-x-1;
	
}*/
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		For(i,1,n) a[i] = x[i] = 0;
		For(i,1,n) cin>>a[i];
		For(i,1,n) cin>>x[i];
		For(i,1,n) s[i] = 0;
		For(i,1,n) s[i] = s[i-1]+a[i];
		//For(i,1,n) e[i] = a[i]-sum(1,i-1);
		while(q--){
			int b,y,rr;
			bool f = 0;
			cin>>b>>y>>rr;
			//if(y<x[1]) TesC(b,y,rr);
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int t = lower_bound(x+1,x+n+1,y)-x-1;
			int l = t+1,r = t;
			if((b<a[t+1] && x[t+1]-y+(x[t+1]-x[t])>rr) || (b<a[t+1] && b<a[t]) || (x[t+1]-y>rr)){
				cout<<b<<" ";
				continue;
			}
			while(sum(l,r)+b>=a[r+1] && r<n){
				if(rr-(x[r+1]-y)<0){
					cout<<sum(l,r)+b<<" ";
					f = 1;
					break;
				}
				r++;
			}
			if(f == 1) continue;
			rr-=(x[r]-y);
			if(r == n || rr < x[r]-x[l-1]){
				cout<<sum(l,r)+b<<" ";
				continue;
			}
			while(sum(l,r)+b>=a[l-1] && l>1){
				if(rr-(x[r]-x[l-1])<0){
					cout<<sum(l,r)+b<<" ";
					f = 1;
					break;
				}
				l--;
			}
			if(f == 1) continue;
			rr-=(x[r]-x[l]);
			if(l == 1 || rr < x[r+1]-x[l]){
				cout<<sum(l,r)+b<<" ";
				continue;
			}
			while(1){
				while(sum(l,r)+b>=a[r+1] && r<n){
					if(rr-(x[r+1]-x[l])<0){
						cout<<sum(l,r)+b<<" ";
						f = 1;
						break;
					}
					r++;
				}
				if(f == 1) break;
				rr-=(x[r]-x[l]);
				if(r == n || rr < x[r]-x[l-1]){
					cout<<sum(l,r)+b<<" ";
					break;
				}
				while(sum(l,r)+b>=a[l-1] && l>1){
					if(rr-(x[r]-x[l-1])<0){
						cout<<sum(l,r)+b<<" ";
						f = 1;
						break;
					}
					l--;
				}
				if(f == 1) break;
				rr-=(x[r]-x[l]);
				if(l == 1 || rr < x[r+1]-x[l] || rr-(x[r]-x[l])<0){
					cout<<sum(l,r)+b<<" ";
					break;
				}
				if(sum(l,r)+b<a[l-1] && sum(l,r)+b<a[r+1]){
					cout<<sum(l,r)+b<<" ";
					break;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}

