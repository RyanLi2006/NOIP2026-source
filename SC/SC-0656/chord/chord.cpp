#include<bits/stdc++.h>
/*
	expected pts 90.
	time : 8:30-9:10
	(:
*/
using namespace std;
typedef long long ll;
const int N = 2e6 + 100 ;
int c,t;
ll a,b;
ll pr[N];
int cnt;
bool vis[N];
ll gcd(ll x,ll y){
	if(x==0)	return y;
	return gcd(y%x,x);
}
int main (){
//	freopen("chord3.in","r",stdin);
//	freopen("test.ans","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll ans=LLONG_MAX;
		cin>>a>>b;
		if(a<b)	swap(a,b);
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(c>=1&&c<=3){
			for(int i=0;i<=1000;i++){
				ll x=a+i,y=b+i;
			//	cout<<x<<" "<<y<<" "<<gcd(x,y)<<"\n";
				ans=min(ans,x/gcd(x,y)*y);
			}
			cout<<ans<<"\n";
		}
		if(c>=4&&c<=9){
			for(int i=0;i<=20000;i++){
				ll x=a+i,y=b+i;
				ans=min(ans,x/gcd(x,y)*y);
			}
			cout<<ans<<"\n";
		}
		if(c>=10&&c<=12){
			cout<<a*b<<"\n";;
		}
		if(c>=13&&c<=15){
			for(int i=0;i<=20000;i++){
				ll x=a+i,y=b+i;
				ans=min(ans,x/gcd(x,y)*y);
			}
			cout<<ans<<"\n";
		}
		if(c>=16&&c<=18){
			ll tmp=a-b;
			ll x=a%tmp;
			ll y=b%tmp;
			a-=x;b-=y;
			a+=tmp;b+=tmp;
			ans=min(ans,a/tmp*b);
			cout<<ans<<"\n";
		}
		if(c>=19&&c<=20){
			ll tmp=a-b;
			if(a%b==0){
				cout<<a<<"\n";
				continue;
			}
			for(int i=0;i<=tmp;i++){
				ll x=a+i,y=b+i;
				ans=min(ans,x/gcd(x,y)*y);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
1 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

13 1

398999 1198999
*/