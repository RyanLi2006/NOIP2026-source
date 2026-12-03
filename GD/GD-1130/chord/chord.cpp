#include<bits/stdc++.h>
#define int long long
using namespace std;

constexpr int inf=0x3f3f3f3f;
int _,__,a,b;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_>>__;
	for(;__--;){
		cin>>a>>b;
		if(a<b) swap(a,b);
		int ans=a/__gcd(a,b)*b;
		if(a==b){
			cout<<ans<<'\n';
			continue;
		}
		if(b<=a-b){
			int x=inf;
			for(int i=1;i*i<=a-b;i++){
				if((a-b)%i) continue;
				if(i>=b) x=min(x,i-b);
				if((a-b)/i>=b) x=min(x,(a-b)/i-b); 
			}
			if(x!=inf) ans=min(ans,a+x);
		}
		if(a-b<=b){
			int c=b/(a-b)+(b%(a-b)!=0),x=c*(a-b)-b;
			ans=min(ans,(a+x)*(b+x)/(a-b));
//			cout<<"OK\n"; 
		}
		cout<<ans<<'\n';
	} 
}
