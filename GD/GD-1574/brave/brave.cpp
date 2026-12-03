#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[600005],x[600005];
bool s[600005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int maxx=-1000000000,minn=1000000000;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			maxx=max(maxx,x[i]);
			minn=min(minn,x[i]);
		}
		int ok=0;
		while(q--){
			for(int i=1;i<=n;i++)
				s[i]=0;
			int b,y,r,z=1; 
			cin>>b>>y>>r;
			int id=upper_bound(x+1,x+1+n,y)-x;
			if(y>maxx){
				cout<<b<<' ';
				continue;
			}
			int ll=id-1,rr=id;
			while(1){
				if(z){
					if(rr>n){
						cout<<b<<' ';
						break;
					}
					if(x[rr]-y<=r){
						r-=x[rr]-y;
						y=x[rr];
						if(a[rr]>b){
							z=0;
							if(s[rr]){
								cout<<b<<' ';
								break;
							}
							s[rr]=1;
						}else{
							b+=a[rr];
							rr++;
						}
					}else{
						cout<<b<<' ';
						break;
					}
				}else{
					if(ll<1){
						cout<<b<<' ';
						break;
					}
					if(y-x[ll]<=r){
						r-=y-x[ll];
						y=x[ll];
						if(a[ll]>b){
							z=1;
							if(s[ll]){
								cout<<b<<' ';
								break;
							}
							s[ll]=1;
						}else{
							b+=a[ll];
							ll--;
						}
					}else{
						cout<<b<<' ';
						break;
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
} 
