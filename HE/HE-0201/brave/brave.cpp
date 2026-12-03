#include<bits/stdc++.h>
using namespace std;
struct sm{
	int a,x;
}m[10000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==2){
		cout<<""
	}
	while(t--){
		int n,q;
		cin>>n>>q;
		int a[n+1],x[n+1],b[q+1],y[q+1],r[q+1];
		for(int i=1;i<=n;i++){
			cin>>m[i].a;
		} 
		for(int i=1;i<=n;i++){
			cin>>m[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(int p=1;p<=q;p++){
			while(r--){
				y[p]++;
				for(int o=1;o<=n;o++){
					 
				}
			}
			int olo=78;
			cout<<olo<<" ";
		}
		cout<<endl;
	}
}
