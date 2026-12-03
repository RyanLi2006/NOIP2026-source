#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		vector<int> a(n+5);
		vector<int> x(n+5);
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			bool h=1;
			int l=0,lr=n,s=0;
			int lm=n+1,rm=0;
			if(y>x[n-1]){
				cout<<b<<" ";
			}else{
				while(l < lr){
					int mid = (l+lr)/2;
					if(y > x[mid]){
						l = mid+1;
					}else{
						lr = mid;
						s = lr;
					}
				}
			}
				while(r>0){
					if(s==n){
						break;
					}
					r=r-(x[s]-y);
					if(r<0){
						break;
					}
					y=(x[s]);
					if(b>=a[s]){
						b+=a[s];
						s++;
					}else{
						
						break;
					}
				}
				cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
