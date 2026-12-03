#include <bits/stdc++.h>
#define zls rp++
#define ll long long
#define ull unsigned long long
using namespace std;
const ll inf=2e18;
const ll md=998244353;
ll a,b;
int t=0,p[100005];
void work(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll g=__gcd(a,b),res=b-a;
	if(g==a){
		cout<<b<<"\n";
		return ;
	}
	if(res==1){
		cout<<a*b<<"\n";
		return ;
	}
	t=0;
	if(a>res){
		ll d=ceil(a*1.0/res);
		ll na=d*res;
		ll nb=na+res;
		ll ng=__gcd(na,nb);
		ll ans=(__int128)na*nb/ng;
		cout<<ans<<"\n";
	}
	else{
		ll d=res/a,l,r;
		while(res%d!=0){
			r=res/d;
			l=r+1;
			d=res/l;
		}
		ll na=res/d;
		ll nb=na+res;
		cout<<nb<<"\n";
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)work();
	return 0;
}
