#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
typedef long long LL;
typedef unsigned long long ULL;

const int N=110,M=(1<<20);

LL gbs(LL a,LL b){//o(n) 
	LL ans=1;
	for(int i=2;i<=1000;i++){
		while(a%i==0&&b%i==0){
			ans*=i;
			a/=i;
			b/=i;
		}
		if(a<i||b<i){
			break;
		}
		
	}
	if(a>1) ans*=a;
	if(b>1) ans*=b;
	return ans;
}
LL a,b;
void solve1(){
	cin>>a>>b;
	LL ans=gbs(a,b),idx=0;
	for(int i=0;i<=abs(min(a,b)*2-max(a,b));i++){
		if(gbs(a+i,b+i)<ans){
			ans=gbs(a+i,b+i);
		}
	}
	cout<<ans<<endl;
	
}
LL iss(LL a,LL b){
	LL cnt;
	for(int i=2;i<=a;i++){
		while(a%i==0&&b%i==0){
			cnt*=i;
			a/=i;
			b/=i;
		}
		
	}
	return cnt;
}
void solve(){ //改了n遍了 
	cin>>a>>b;
	LL xt=a;
	if(a>b){
		a=b;
		b=xt;	
	}
	//a<=b
	if(b%a==0) cout<<b<<endl;
	LL x=1/*权*/;
	while(b!=a+1||a==1){
		LL xx=iss(a,b);
		if(xx!=1){
			x*=xx;
			a/=xx,b/=xx;
			
		}
	}
	cout<<(a*b)*x<<endl;
}
int c,t;
//加油加油加油
//幸运鸭助我破鼎 
int main(){
	fst
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>t;
	if(c<=9) while(t--) solve1();
	else while(t--)	solve();
	return 0;
} 
