#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,m,T,c,a,b;
ll ans;
void calc(int k){
	ll x=k-a%k;
	if(x==k) x=0;
	ans=min(ans,(x+a)*(x+b)/k);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int t=b-a;
		ans=1ll*a*b/__gcd(a,b);
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				calc(i);
				if(i*i!=t) calc(t/i);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
