#include<bits/stdc++.h>
#define N 200005
#define infll 0x3f3f3f3f3f3f3f3f
#define ll long long
#define endl '\n'
using namespace std;
ll c,t,a,b;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll x=b-a,ans=a*b/__gcd(a,b);
	//我们只需找a和b-a的gcd即可
	//b-a恒定不变 
	for(ll i=1;i<=sqrt(x);i++){
		if(x%i==0){
			//找质因子 
			ll yjh=i-a%i;
			if(yjh==i) yjh=0;
			ans=min(ans,(a+yjh)/i*(b+yjh));
			
			yjh=(x/i)-a%(x/i);
			if(yjh==x/i) yjh=0;
			ans=min(ans,(a+yjh)/(x/i)*(b+yjh));
		}
	} 
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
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
