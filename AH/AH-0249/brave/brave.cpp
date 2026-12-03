#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		vector<int> a(n),x(n),ok(n);
		for(int i=0;i<n;i++) cin>>a[i];	
		for(int i=0;i<n;i++) cin>>x[i];		
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			for(int i=0;i<n;i++) ok[i]=1;
			bool dir=1;
			int idx=upper_bound(x.begin(),x.end(),y)-x.begin();
			if(idx==n){
				cout<<b<<' ';
				continue;
			}
			if(idx-y<=r){
				r-=idx-y;
				y=idx;
				if(b>=a[y]){
					b+=a[y];
					ok[y]=0;
				}
				else dir=0;
			}
			else{
				cout<<b<<' ';
				continue;
			}
			bool f=1;
			while(f){
				int col=0;
				if(dir){
					if(y==n-1){
						cout<<b<<' ';
						break;
					}
					for(int i=y+1;i<n;i++){
						if(ok[i]){
							if(x[i]-x[y]<=r){
								r-=x[i]-x[y];
								y=i;
								if(b>=a[y]){
									b+=a[y];
									ok[y]=0;
									col=0;
								}
								else{
									dir=0;
									col++;
								}
							}
							else f=0;
							break;
						}
					}
				}
				else{
					for(int i=y-1;i>=0;i--){
						if(ok[i]){
							if(x[y]-x[i]<=r){
								r-=x[i]-x[y];
								y=i;
								if(b>=a[y]){
									b+=a[y];
									ok[y]=0;
									col=0;
								}
								else{
									dir=1;
									col++;
								}
							}
							else f=0;
							break;
						}
					}
				}
				if(col==2){
					cout<<b<<' ';
					break;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
