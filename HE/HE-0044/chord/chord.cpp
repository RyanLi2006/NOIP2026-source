#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int C,T,a,b,ans,ch;
int gcd(int x,int y){
	if(x>y) swap(x,y);
	if(x==y) return x;if(x==1) return 1;if(x==0) return y;
	return gcd(y%x,x);
}
inline int lcm(int x,int y){return x*y/gcd(x,y);}
inline void check(int x){
//	cout<<x<<"#\n";
	if(a%x==0) return;
	int w=((a/x)+1)*x-a;
	ans=min(ans,lcm(a+w,b+w));
}
inline void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);	
	ans=lcm(a,b);ch=b-a;
	for(int i=1;i*i<=ch;i++) if(ch%i==0) check(i),check(ch/i);
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;while(T--) solve();
	return 0;	
}
/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
