#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a[500005],x[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,rr;
			cin>>b>>y>>rr;
			int l=0,r=n+1;
			while(l+1!=r){
				int mid=(l+r)/2;
				if(x[mid]<y){
					l=mid;
				}
				else{
					r=mid;
				} 
			}
			bool flag=1;
			int shu=0;
			while(1){
				if(shu>=2){
					cout<<b<<' ';
					break;
				}
				if(flag){
					if(r>n){
						cout<<b<<' ';
						break;
					}
					if(x[r]-y>rr){
						cout<<b<<' ';
						break;
					}
					else{
						rr-=(x[r]-y);
						y=x[r];
						if(a[r]>b){
							flag=0;
							shu++;
						}
						else{
							r++;
							b+=a[r-1];
							shu=0;
						}
					}
				}
				else{
					if(l<1){
						cout<<b<<' ';
						break;
					}
					if(y-x[l]>rr){
						cout<<b<<' ';
						break;
					}
					else{
						rr-=(y-x[l]);
						y=x[l];
						if(a[l]>b){
							flag=1;
							shu++;
						}
						else{
							l--;
							b+=a[l+1];
							shu=0;
						}
					}
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*

*/
