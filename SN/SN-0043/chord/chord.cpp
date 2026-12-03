#include<bits/stdc++.h>
#define ll long long
#define ldb long double
#define ull unsigned long long
#define eps 1e-7
const ll mod1=1e9+7;
const ll mod2=998244353;
const int maxn=1e5+10;
const int maxm=1e5+10;
using namespace std;
typedef pair<int,int> Pii;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f*=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
int c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
//	srand(time(nullptr));
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a<2*b){
			ll k=a-b;
			ll ans=(b%k==0?a*b/k:(a+(b/k+1)*k-b)*(b/k+1));
			cout<<ans<<'\n';
		}
		else{
			ll ans=1e18L;
			ans=min(ans,2*(a-b));
			for(ll x=0;x<=min(a-2*b,b);x++){
				ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
				if(a>=ans||b>=ans)break;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}































