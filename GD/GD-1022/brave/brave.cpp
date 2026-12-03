#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int a[N],x[N],a1[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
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
			for(int i=1;i<=n;i++){
				a1[i]=a[i];
			}
			int b,y,r;
			cin>>b>>y>>r;
			int dx=1;
			for(int i=1;i<=r;i++){
				y+=dx;
				for(int j=1;j<=n;j++){
					if(y==x[j]){
						if(b>=a1[j]){
							b+=a1[j];
							a1[j]=0;
						}
						else{
							dx=-1;
						}
					}
				}
			} 
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
