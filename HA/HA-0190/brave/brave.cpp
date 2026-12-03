#include<bits/stdc++.h>
using namespace std;
long long a[100009],x[100009],bj[100009];
long long n;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r,right=n,d=1,o=1;
			cin>>b>>y>>r;
			r+=y;
			for(int i=1;i<=n;i++){
				if(x[i]>=r&&o!=0){
					right=i-1;o=0;
				}
			} 
			while(1){
				if(d>right){
					cout<<b<<endl;
					break;
				}
				if(b>=a[d]){
					b+=a[d];
					d++;
				}
				else{
					cout<<b<<endl;
					break;
				}
			}			
		}
	}
	return 0;
}
