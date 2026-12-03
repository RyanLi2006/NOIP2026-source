#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b,x,y,ans;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0x3f3f3f3f3f3f3f3f;
		cin>>a>>b;
		if(c==16||c==17||c==18){
			cout<<2*abs(a-b)<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a==1||b==1){
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		for(ll i=0;i<=b-a;i++){
			x=a+i;
			y=b+i;
			ans=min(ans,x*y/__gcd(x,y));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
