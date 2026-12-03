#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int inf = 0x3f3f3f3f3f3f3f3f;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<endl;
		return;
	}
	int k=b-a,ans=inf;
	for(int i=1;i*i<=k;i++)if(k%i==0){
		int x=((a-1)/(k/i)+1)*(k/i)-a;
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
//fc chord1.ans chord1.out