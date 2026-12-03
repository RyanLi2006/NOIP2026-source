#include<bits/stdc++.h>
using namespace std;
#define int long long
#define inf 1000000000000000000ll
int C;
int a,b;
void solve(){
	cin>>a>>b;if(a>b)swap(a,b);
	
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	
	int cha=b-a;
	int ans=inf;
	if(a>cha){
		int aa=a/cha;if(aa*cha<a)aa++;
		int bb=b/cha;if(bb*cha<b)bb++;
		ans=cha*aa*bb/__gcd(aa,bb);
	}
	else{
		for(int i=1;i*i<=cha;i++)if(cha%i==0){
			if(i>=a)ans=min(ans,i*(b+i-a)/__gcd(i,b+i-a));
			if(cha/i>=a)ans=min(ans,(cha/i)*(b+cha/i-a)/__gcd(cha/i,b+cha/i-a));
		}
	}
	
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>C>>T;
	while(T--)solve();
	
	return 0;
}
