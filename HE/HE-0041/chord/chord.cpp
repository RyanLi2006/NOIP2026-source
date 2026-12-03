#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,a,b;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>a>>b;
		int c=abs(a-b);
		if(c==0){
			cout<<a<<"\n";
			continue;
		}
		int ans=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i*i<=c;i++){
			if(c%i)continue;
			int ta=(a%i==0)?a:(a/i+1)*i;
			int tb=(b%i==0)?b:(b/i+1)*i;
			ans=min(ans,ta*tb/gcd(ta,tb));
			int ic=c/i;
			ta=(a%ic==0)?a:(a/ic+1)*ic;
			tb=(b%ic==0)?b:(b/ic+1)*ic;
			ans=min(ans,ta*tb/gcd(ta,tb));
		}
		cout<<ans<<"\n";
		
	}
	return 0;
} 
