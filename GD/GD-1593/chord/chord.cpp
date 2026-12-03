#include<bits/stdc++.h>
#define int long long
#define froepen freopen
#define luoguID Charlie_oua
#define NGOI2027 NOIP2026
using namespace std;
int C,T,a,b;
int gcd(int x,int y){
	if(x>y)swap(x,y);
	if(x==0)return y;
	return gcd(y%x,x);
}
bool check(int x){
	if(x<2)return false;
	for(int i=2;i*i<=x;i++)
		if(x%i==0)
			return false;
	return true;
} 
signed main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	froepen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int c=b-a,ans=a*b/gcd(a,b);
		if(check(c)){
			int x=abs(b-a*2);
			cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<"\n";
			continue;
		}
		if(c==1){
			cout<<a*b<<"\n";
			continue;
		}
		for(int i=1;i<=c;i++){
			int na=a+i,nb=b+i,s=na*nb/gcd(na,nb);
			if(s<ans)
				ans=s;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//The 2ed time to join the NOIP.
//The 1st time to join the NGOI.
// A 性质：x=0 a*b
// B 性质+1~9：枚举 x：1~|a-b| （暴力） 
// C 性质：x=|b-2*a| 
//90pts....啧 9:54 
