#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int k=abs(a-b),minn=lcm(a,b);
		for(int i=1;i*i<=k;i++){
			if(k%i!=0) continue;
			int x=i-a%i,y=k/i-a%(k/i);
			minn=min(minn,min(lcm(a+x,b+x),lcm(a+y,b+y)));
		}
		cout<<minn<<"\n";
	}
	return 0;
}

