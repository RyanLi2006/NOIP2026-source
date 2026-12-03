#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans=1e18;

int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=5e18;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int d=a-b;
		if(d==0)ans=a;
		for(int i=1;i*i<=d;i++){
			if(d%i!=0)continue;
			int tp=i;
			int k=b-(b%i);
			if(b%i!=0)k+=i;
			int x=k-b;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			i=d/i;
			k=b-(b%i);
			if(b%i!=0)k+=i;
			x=k-b;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			i=tp;
		}
		cout<<ans<<endl;
	}
}
