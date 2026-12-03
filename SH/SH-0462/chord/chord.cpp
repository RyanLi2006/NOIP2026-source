#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll a,b;
void Main(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll p=b-a;
	if(p==0){
		cout<<a<<'\n';
		return ;
	}
	ll ans=inf;
	for(ll d=1;d*d<=p;d++){
		if(p%d==0){
			ll m=p/d,n=(a+d-1)/d;
			ans=min(ans,n*(m+n)*d);
			if(p*p!=d){
				ll m=d,n=(a+p/d-1)/(p/d);
				ans=min(ans,n*(m+n)*(p/d));
			}
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--)Main();
	return 0;
}