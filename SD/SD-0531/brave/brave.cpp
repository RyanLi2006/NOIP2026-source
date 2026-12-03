#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int a[n+1],x[n+1];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			long long b,y,r,cnt;
			bool f=1;
			cin>>b>>y>>r;
			cnt=lower_bound(x+1,x+n+1,y)-x;
			while(r>=1){
				if(f==1){
					y++;	
				}
				else{
					y--;
				}
				r--;
				if(y==x[cnt]){
					if(f==1){
						if(b>=a[cnt]){
							b+=a[cnt];
							cnt++;
						}
						else{
							f=0;
							cnt--;
						}	
					}
					else{
						if(b>=a[cnt]){
							b+=a[cnt];
						//	cout<<b<<"debug"<<"\n";
							cnt--;
						}
						else{
							break;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
