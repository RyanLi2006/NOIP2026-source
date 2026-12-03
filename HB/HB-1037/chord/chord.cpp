#include<bits/stdc++.h>
#define ll long long
using namespace std;
//ten years of OI in vian,without long long meet your ancestor.
bool check(ll mid,ll p,ll a,ll b){
	if(p%mid!=0)return 0;
	if(p/mid<a)return 0;
	else return 1;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,f;
	cin>>c>>f;
	for(int i=1;i<=f;i++){
		ll a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ll p=b-a;
		ll u=b*a/__gcd(a,b);
		if(a<p){
			ll l=1,r=p;
			while(l<=r){
				int mid=(l+r)/2;
				if(!check(mid,p,a,b))r=mid-1;
				else l=mid+1;
			}
			ll cs=l-1;
			p/=cs;
			ll cz=p-a;
			a=p;
			b+=cz;
		}
		cout<<min(u,b*a/__gcd(a,b))<<'\n';
	}
	return 0;
}
/*
 * a b c d e f g h i j k l m n o p q r s t u v w x y z
 * 1 2 3 4 5 6 7 8 9 0
 * tab capslock shift ctrl enter backpace numLock delete
 * insert home pgup delete end pgdn
 * printscreen scrolllock pause break
 * + - * / - = _ ! @ # $ % ^ & * ( ) { } [ ] \ | / ?
 * < > , . ~ ` : ; " '
 *f1 f2 f3 f4 f5 f6 f7 f8 f9 f10 f11 f12
 * You can use these key to put on your screen,and code the exe
*/
