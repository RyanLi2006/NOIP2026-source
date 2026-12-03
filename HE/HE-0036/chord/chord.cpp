#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r,x) for(int i=(l);i<=(r);i+=(x))
#define per(i,r,l,x) for(int i=(r);i>=(l);i-=(x))
using namespace std;
const int N=1e5+5;
int c,T,a,b;
void clr(){
	
}
int LCM(int a,int b){
	int tmp=__gcd(a,b);
	return a/tmp*b;
}
void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);//a>b
	if(a==b){
		cout<<a<<'\n';
		clr();
		return;
	}
	if(a==b+1){
		cout<<a*b<<'\n';
		clr();
		return;
	}
	int ans=LCM(a,b);
	int cha=a-b;
	int sq=sqrt(cha);
	rep(i,1,sq,1){
		if(cha%i>0)continue;
		int tmp=a%i;
		ans=min(ans,LCM(a+i-tmp,b+i-tmp));
		int j=cha/i;
		if(i!=j){
			tmp=a%j;
			ans=min(ans,LCM(a+j-tmp,b+j-tmp));
		}
	}
	cout<<ans<<'\n';
	clr();
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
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

12
9
10
10
18
999999999000000000
1200000
*/
