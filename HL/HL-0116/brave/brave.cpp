#include<bits/stdc++.h>
using namespace std;
using ll=long long;
struct no{
	ll gjl;
	ll wz;
}a[10000005];
ll b[10000005]={0};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	cin>>c>>t;
		while(t--){
		ll n,p;
		cin>>n>>p;
		for(int i=-1000005;i<=1000005;i++){
			a[i].gjl=0;
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].wz;
			a[a[i].wz].gjl=b[i];
		}
		while(p--){
			ll gb,st,time;
			cin>>gb>>st>>time;
			ll fx=1;
			ll go=1;
			while(time--){
				if(st>=1000005 or st<=-1000005){
					break;
				}
				st+=fx;
				if(a[st].gjl>0){
					if(gb>=a[st].gjl){
						gb+=a[st].gjl;
						a[st].gjl=0;
						go++;
					}
					else if(gb<a[st].gjl && go!=0){
						if(fx==1){
							fx=-1;
							go=0;
						}
						else{
							fx=1;
							go=0;
						}
					}
					else{
						break;
					}
				}
			}
			cout<<gb<<" ";
		}
		cout<<endl;
	}
	return 0;
}
