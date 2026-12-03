#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4,inf=2e18;
int c,t,a,b,d,pl,nw,ans;
void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a%b==0){
		cout<<a<<'\n';
		return;
	}
	d=a-b;
	pl=d-(b-b/d*d);
	ans=min(a*b/__gcd(a,b),(a+pl)*(b+pl)/__gcd((a+pl),(b+pl)));
//	if(d<=N){
//		for(int i=2;i<=d;i++){
//			if(d%i==0){
//				pl=i-(b-b/i*i);
////				cout<<a+pl<<' '<<b+pl<<'\n';
//				ans=min(ans,(a+pl)*(b+pl)/__gcd((a+pl),(b+pl)));
//				pl=i-(b-b/i*i);
////				cout<<a+pl<<' '<<b+pl<<'\n';
//				ans=min(ans,(a+pl)*(b+pl)/__gcd((a+pl),(b+pl)));
//			}
//		}
//	}
//	cout<<ans<<'\n';
	for(int i=2;i*i<=d;i++){
		if(d%i==0){
			pl=i-(b-b/i*i);
			ans=min(ans,(a+pl)*(b+pl)/__gcd((a+pl),(b+pl)));
			nw=d/i;
			pl=nw-(b-b/nw*nw);
			ans=min(ans,(a+pl)*(b+pl)/__gcd((a+pl),(b+pl)));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	//不难发现，这个如果两个有最大公约数可以直接约掉
	//然后如果一个是1就直接不用管
	//否则？考虑它们的最大公约数
	//这个最大公约数显然只需考虑两者差的约数们
	//可以拿90分，够了
	//但好像突然想到正解了
	//注意到我们只需遍历一半的d即可
	cin>>c>>t;
	while(t--)solve();
}