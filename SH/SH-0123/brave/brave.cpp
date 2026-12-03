#include<bits/stdc++.h>
using namespace std;
const int maxn=6e5+3;
int a[maxn],x[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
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
			int b,y,r;
			cin>>b>>y>>r;
			int l=1,rr=n,which;
			while(l<=rr){
				int mid=(l+rr)>>1;
				if(x[mid]>=y){
					which=mid;
					rr=mid-1;
				}else{
					l=mid+1;
				}
			}
			while(r>0){
				if(abs(x[which]-y)<=r){
					r-=abs(x[which]-y);
					y=x[which];
					if(b>=a[which]){
						b+=a[which];
						which++;
					}else{
						which--;
					}
				}else break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
