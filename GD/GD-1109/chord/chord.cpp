#include "bits/stdc++.h"
using namespace std;
#define int long long
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
int f(int a,int b,int i){
	int x=i-a%i;
	return lcm(a+x,b+x);
}
signed main(void){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		int tmp=abs(a-b),ans=lcm(a,b);
		for(int i=1;i*i<=tmp;i++){
			if(tmp%i!=0) continue;
			ans=min(ans,f(a,b,i)),ans=min(ans,f(a,b,tmp/i));
		}
		cout<<ans<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
}
