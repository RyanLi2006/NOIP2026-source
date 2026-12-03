#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=6e5+5;
int a[N];
int x[N];
int n,q;
void soq(){
	int b,y,t;
	cin>>b>>y>>t;
	int l,r;
	bool f=0;
	for(int i=1;i<n;i++){
		if(x[i]<y&&x[i+1]>y){
			r=i+1;
			l=i;
			break;
		}
	}
	if(x[1]>y) r=1,l=0;
	if(x[n]<y){
		cout<<b<<" ";
		return;
	}
	int total=0;
	while(total<t){
		if(b<a[r]&&b<a[l]){
			cout<<b<<" ";
			return;
		}
			while(b>=a[r]){
				if(r>n){
					cout<<b<<" ";
					return;
				}
				if(f==0){
					if((total+x[r]-y)>t){
						cout<<b<<" ";
						return;
					} 
				}
				else{
					if((total+x[r]-x[l])>t){
						cout<<b<<" ";
						return;
					}
				} 
				b+=a[r];
				r++;
			}
				if(f==0){
					total+=(x[r]-y);
					f=1;
				} 
				else total+=(x[r]-x[l]);
				while(b>=a[l]){
				if(l==0){
					cout<<b<<" ";
					return;
				}
				if((total+x[r]-x[l])>t){
					cout<<b<<" ";
					return;
				} 
				b+=a[l];
				l--;
			}
			total+=(x[r]-x[l]);
		}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--) soq();
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
