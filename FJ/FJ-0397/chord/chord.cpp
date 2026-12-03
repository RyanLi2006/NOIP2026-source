#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int f(long long x,long long y){
	if(x%y == 0) return y;
	else return f(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(nullptr);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a == b){
			cout<<a<<endl;
			continue;
		}
		if(a < b){
			long long g=a;
			a = b;
			b = g;
		}
		long long d = f(a,b);
		long long ans = (a/d)*(b/d)*d;
		if(d == 1) ans = a*b;
		//cout<<ans<<endl;
		long long p = a-b;
		if(p == 1){
			cout<<(a*b)<<endl;
			continue;
		}
		for(long long i=1; i <= p; i++){
			//cout<<a<<" "<<b<<endl; 
			a++;
			b++;
			long long dd = f(a,b);
			long long ann = (a/dd)*(b/dd)*dd;
			//cout<<a<<" "<<b<<" "<<ann<<endl;
			ans = min(ans,ann);
		}
		cout<<ans<<endl;
		/*long long u = p*2;
		long long v = p;
		if(abs(a-u) != abs(b-v)) cout<<ans<<endl;
		else{
			long long dd = f(u,v);
			long long ann = (u/dd)*(v/dd)*dd;
			if(dd == 1) ann = u*v;
			ans = min(ans,ann);
			cout<<ans<<endl;
		}*/
	}
	return 0;
}
