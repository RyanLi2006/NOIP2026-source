#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define sc second
const int N=2e5+7;
const ll INF=1e18;
int tid,n;
ll a,b,x,d,ans;
void calc(ll k){
	x=ceil(a*1.0/k)*k-a;
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>tid>>n;
	while(n--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		if(d==0) cout<<a<<"\n";
		else if(d==1) cout<<a*b<<"\n";
		else if(b%a==0) cout<<b<<"\n";
		else{
			ans=INF;
			for(int i=1;i<=sqrt(d);++i) if(d%i==0){
				calc(d/i);calc(i);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
