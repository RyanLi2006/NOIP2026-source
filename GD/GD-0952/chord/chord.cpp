#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0,f=1;char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
	for(;isdigit(ch);ch=getchar()) x=x*10+(ch-'0');
	return x*f;
}
int c,t;
ll gcd(ll a,ll b){
	if(b==0) return a;
	else return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
int main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	clock_t start=clock();
	cin>>c>>t;
	if(c<=15||c>=19){
		while(t--){
			ll a,b;
			a=read(),b=read();
			ll ans=a*b;
			for(ll i=0;i<=abs(a-b);i++){
				ans=min(ans,lcm(a+i,b+i));
//				cout<<a+i<<" "<<b+i<<'\n';
			}
			cout<<ans<<'\n';
		}
	}else{
		while(t--){
			ll a,b;
			a=read(),b=read();
			ll diff=abs(a-b);
			if(a%diff==0){
				cout<<lcm(a,b)<<'\n';
			}else{
				ll d=a/diff;
				ll a2=(d+1)*diff;
				ll b2=b+a2-a;
				cout<<lcm(a2,b2)<<'\n';
			}
		}
	}
//	cout<<'\n'<<clock()-start<<"ms";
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

0 4
1 1
1000 1
4 13
999 1000
*/
