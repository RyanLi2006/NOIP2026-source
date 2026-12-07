#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,a[1010],b[1010],d[100010],atk,y,r,x=1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++) d[i]=0;
			cin>>atk>>y>>r;
			while(r--){
				y+=x;
				for(int i=1;i<=n;i++){
					if(y==b[i]&&d[i]==0){
						if(atk>=a[i]){
							atk+=a[i];
							d[i]=1;
						}
						else x=-x;
					}
				}
			}
			cout<<atk<<' ';
			
		}
		cout<<endl;
	}
	return 0;
}
