#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,T,n,q,at,sp,t,nt,con;
long long dir,sta;
struct monster{
	long long att;
	long long po;
	bool di;
}a[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].att;
			a[i].di=1;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].po;
		}
		while(q--){
			con=n+1;
			dir=1;
			sta=0;
			at=0;
			cin>>at>>sp>>t;
			nt=0;
			if(sp<a[1].po){
				long long tott=0;
				for(int i=1;i<=n;i++){
					if(at>=a[i].att&&tott<t){
						at+=a[i].att;
						tott=a[i].po-sp;
					}
					else break;
				}
				cout<<at<<" ";
			}
			else{
				for(int i=1;i<=n;i++){
					if(a[i].po>sp){
						con=i;
						break;	
					}
				}
				while(nt+abs(a[con].po-sp)<=t){
					nt+=abs(a[con].po-sp);
					sp=a[con].po;
					if(at>=a[con].att){
						if(a[con].di==1){
							at+=a[con].att;
							a[con].di=0;
							sta=0;
						}
					}
					else{
						sta++;
						dir=-dir;
						if(sta==2) break;
					}
					if(dir==1) con++;
					else con--;
					if(con==0||con>n) break;
				}
				cout<<at<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
