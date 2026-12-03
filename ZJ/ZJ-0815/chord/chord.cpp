#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b,ans=1e18;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=1e18;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int w=a-b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		for(int g=1;g*g<=w;g++){
			if(w%g==0){
				int t=w/g,u,v=(b*t%w==0?b*t/w:b*t/w+1);
				if(w%t==0){
					u=v;
				}
				else{
					u=(v%t==0?v/t:v/t+1);
					u*=t;
				}
				int x=w*u/t-b;
				ans=min((__int128)ans,(__int128)(a+x)/g*(b+x));
				if(t==g)continue;
				swap(t,g);
				v=b*t%w==0?b*t/w:b*t/w+1;
				if(w%t==0){
					u=v;
				}
				else{
					u=v%t==0?v/t:v/t+1;
					u*=t;
				}
				x=w*u/t-b;
				ans=min((__int128)ans,(__int128)(a+x)/g*(b+x));
				swap(t,g);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}