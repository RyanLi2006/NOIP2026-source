#include<bits/stdc++.h>
#define IOS cin.tie(0)->sync_with_stdio(0)
#define ll unsigned long long
using namespace std;
const int N=1e6+5;
ll c,T;
ll a,b;
ll ans;
ll yz[N+100];
int cnt;
void init(int x){
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			yz[cnt]=i;
			cnt++;
		}
	}
	int tot=cnt;
	for(int i=tot-1;i>=1;i--){
		yz[cnt]=x/yz[i];
		cnt++;
	}
}
void solve(){
	cnt=1;
	cin>>a>>b;
	if(a==b) cout<<a<<'\n';
	else{
		ll d=max(a,b)-min(a,b);
		if(d==1) cout<<a*b<<'\n';
		else{
			ll minn=min(a,b);
			ll maxx=max(a,b);
			ll now=min(a,b)/d;
			ll jump=d*(now+1)-min(a,b);
			if(minn<=d){
				init(d);
				ll idx=lower_bound(yz+1,yz+cnt,minn)-yz-1;
				cout<<yz[idx+1]+d<<'\n';
			}else{
				if(minn%d==0) cout<<minn*maxx/d<<'\n';
				else{
					a+=jump;
					b+=jump;
					ll g=__gcd(a,b);
					a/=g;
					b/=g;
					cout<<a*b*g<<'\n';
				}
			}
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	IOS;
	cin>>c>>T;
	while(T--){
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

0 4
1 1
1000 1
4 13
999 1000

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
