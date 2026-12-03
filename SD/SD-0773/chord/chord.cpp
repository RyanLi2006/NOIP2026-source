#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int solve(int g){
	int x=(g-a%g)%g;
//	cout<<a<<'-'<<a%g<<'%'<<g<<'='<<x<<'\n';
//	cout<<g<<' '<<a<<' '<<b<<' '<<x<<' '<<(a+x)*(b+x)/g<<'\n';
	return (a+x)*(b+x)/g;
}
int gcd(int a,int b){
	while(b){
		int k=b;
		b=a%b;
		a=k;
	}
	return a;
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
void mian(){
	cin>>a>>b;
	int awa=abs(a-b),ans=lcm(a,b);
	for(int i=1;i*i<=awa;i++){
		if(awa%i==0){
			ans=min(ans,solve(awa/i));
			ans=min(ans,solve(i));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) mian();
	return 0;
} 
//big#Surprise@26
//T1 25min«–µÙ,∫Û√Ê’®¡À 
