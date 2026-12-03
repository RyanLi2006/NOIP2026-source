#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,ans=0;
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.out","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		cin>>a>>b;int d;
		if(a==b){cout<<a<<"\n";continue;}
		if(a>b) swap(a,b);
		d=b-a;
		if(d>=a){ans=1e17;
			for(int i=1;i<=sqrt(d);i++){
				if(d%i!=0) continue;
				if(i>=a) ans=min(ans,(b+i-a));
				if(d/i>=a) ans=min(ans,(b+d/i-a));
			}cout<<ans<<"\n";
		}else{
			ans=((a/d)+(a%d!=0))*d;
			ans-=a;ans=((a+ans)*(b+ans))/d;
			cout<<ans<<"\n";
		}
	}return 0;
}
