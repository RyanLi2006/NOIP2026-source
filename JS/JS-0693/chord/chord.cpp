#include <bits/stdc++.h>
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define mp make_pair
#define fst first
#define snd second
#define vi vector<int>
#define vvi vector<vector<int>>

using namespace std;
typedef long long ll;

int c,t;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll m=b-a,ans=1;
		ans=a*b/__gcd(a,b);
		if(m==0) ans=a;
		for(ll i=1;i<=sqrt(m);i++) if(m%i==0){
			ll x1=a/i,y1=b/i,x2=a/(m/i),y2=b/(m/i);
			ans=min({ans,(x1+1)*(y1+1)*i,(x2+1)*(y2+1)*(m/i)});
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
