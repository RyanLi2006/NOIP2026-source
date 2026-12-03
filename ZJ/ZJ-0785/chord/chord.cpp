#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,d,x,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord6.in","r",stdin);
//	freopen("chord6.out","w",stdout);
	int c,T; cin>>c>>T;
	while(T--){
		ans=4e18;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i*i<=b-a;i++){
			if((b-a)%i) continue;
			d=i;
			if(a%d==0) x=0;
			else x=d-a%d;
			ans=min(ans,(a+x)/d*(b+x));
			if(b-a!=i*i){
				d=(b-a)/i;
				if(a%d==0) x=0;
				else x=d-a%d;
				ans=min(ans,(a+x)/d*(b+x));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}

