#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int a,b,t,c;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int mov=b-a,ans=1e18;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(mov==1){
			cout<<a*b<<'\n';
			continue;
		}
		for(int i=1;i<=sqrt(mov);++i){
			if(mov%i!=0)continue;
			int op=mov/i;
			int _kl1=(b+i-1)/i*i,_kl2=(b+(op)-1)/(op)*(op);
			ans=min({ans,_kl1*(a+_kl1-b)/i,_kl2*(a+_kl2-b)/op});
		}
		cout<<ans<<'\n';
	}
	return 0;
}


