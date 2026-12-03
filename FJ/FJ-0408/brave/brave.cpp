#include<bits/stdc++.h>
using namespace std;
long long c,t;
struct gos{
	long long a,x;
};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	//if(c>=15&&c<=17){
		while(t--){
			long long n,q;
			cin>>n>>q;
			gos g[n+2];
			for(int i=1;i<=n;i++){
				cin>>g[i].a;
			}
			for(int i=1;i<=n;i++){
				cin>>g[i].x;
			}
			for(int i=1;i<=q;i++){
				long long b,y,r;
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++){
					long long R=r-(g[i].x-y);
					if(R<0){
						break;
					}
					if(b>=g[i].a){
						b+=g[i].a;
					}
					else{
						break;
					}
				}
				cout<<b<<" ";
			}
			cout<<endl;
		}
		//return 0;
	//}
	return 0;
}
