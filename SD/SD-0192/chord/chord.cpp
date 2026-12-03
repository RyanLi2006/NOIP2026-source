#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,n,c,t,ans,del,sqdl,aa,bb;
int lcm(int x,int y){return x*y/__gcd(x,y);}
int f(int i){
	aa=a+i;
	bb=b+i;
	return lcm(aa,bb);
}
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		del=b-a;
		sqdl=sqrt(del);
		ans=lcm(a,b);
		if(del==0)ans=a;
		for(int i=1;i<=sqdl;i++)if(a%i==b%i){
			ans=min(ans,f(i-a%i));
			ans=min(ans,f(del/i-a%(del/i)));
		}
		cout<<ans<<endl;
	}
	return 0;
}
