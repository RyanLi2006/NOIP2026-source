#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
	ll gjl;
	ll x;
}a[500005];
int c,t;
ll n,q;
ll cz[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].gjl;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			if(i==1) continue;
			cz[i]=a[i].x-a[i-1].x;
		}
		for(int i=2;i<=n;i++){
			cz[i]+=cz[i-1]; 
		}
		while(q--){
			ll gjl,po,ti,to=1;
			cin>>gjl>>po>>ti;
			ll l=0,r=n+1;
			while(l<r-1){
				ll mid=(l+r)/2;
				if(a[mid].x>po){
					r=mid;
				}else{
					l=mid;
				}
			}
			if(r==n+1){
				cout<<gjl<<' ';
				continue;
			}
			if(l==0){
				for(int i=1;i<=n;i++){
					if(ti>=a[i].x-po){
						ti-=a[i].x-po;
						if(a[i].gjl>gjl) break;
						gjl+=a[i].gjl;
						po=a[i].x;
					}
					else{
						break;
					}
				}
				cout<<gjl<<' ';
				continue;
			}
			while(ti){
				if(a[l].gjl>gjl&&a[r].gjl>gjl) break;
				if(to){
					if(r>n) break;
					if(a[r].gjl>gjl){
						if(ti<a[r].x-po){
							break;
						}
						else{
							ti-=a[r].x-po;
							to=0;
							po=a[r].x;
						}
					}
					else{
						if(ti<a[r].x-po){
							break;
						}
						else{
							ti-=a[r].x-po;
							gjl+=a[r].gjl;
							po=a[r].x;
							r++;
						}
					}
				}
				else{
					if(l<1) break;
					if(a[l].gjl>gjl){
						if(ti<po-a[l].x){
							break;
						}
						else{
							ti-=po-a[l].x;
							to=1;
							po=a[l].x;
						}
					}
					else{
						if(ti<po-a[l].x){
							break;
						}
						else{
							ti-=po-a[l].x;
							gjl+=a[l].gjl;
							po=a[l].x;
							l--;
						}
					}
				}
			}
			cout<<gjl<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
