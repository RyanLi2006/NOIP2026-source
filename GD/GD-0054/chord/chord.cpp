#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e6+5;
int a,b,ans;
void solve(){
	cin>>a>>b;
	ans=a*b/__gcd(a,b);
	if(a<b)swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	int tmp=a-b;
	for(int i=1;i*i<=tmp;i++){
		if(tmp%i!=0)continue;
		int res=(b+i-1)/i,k=res*i-b;
		ans=min(ans,(a+k)*(b+k)/i);
		res=(b+tmp/i-1)/(tmp/i),k=res*(tmp/i)-b;
		ans=min(ans,(a+k)*(b+k)/(tmp/i));
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _,__;
	cin>>_>>__;
	while(__--)solve();
	return 0;
}
