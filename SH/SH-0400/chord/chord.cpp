#include<bits/stdc++.h>
using namespace std;

namespace leo{

typedef long long ll;
typedef __int128 i128;

ll a,b,x,d,ans;

void check(){
	ll x=(-b%d+d)%d;
	i128 s=a+x;
	s*=b+x;
	s/=__gcd(a+x,b+x);
	if(s<ans)ans=s;
}

void solve(){
	cin>>a>>b;
	if(a==b){cout<<a<<'\n';return;}
	if(a<b)swap(a,b);
	x=a-b;ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=x;i++)
		if(x%i==0){
			d=i;
			check();
			if(i*i!=x){
				d=x/i;
				check();
			}
		}
	cout<<ans<<'\n';
}

}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	while(T--)leo::solve();
}