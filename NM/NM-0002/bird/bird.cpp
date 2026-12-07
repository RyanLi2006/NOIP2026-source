#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1LL<<62;
const ll MOD=1000000007LL; 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	ll anss=0;
	while(t--){
		int n;ll p;
		cin>>n>>p;
		vector<int>a(n);
		for(int i=0;i<n;i++)cin>>a[i];
		vector<int>b;
		set<ll>s;
		for(int mask=0;mask<1<<n;mask++){
			ll ans=0;
			b=a;
			for(int i=0;i<n;i++){
				if((mask>>i)&1){
					for(int l=0;l<=i;l++){
						for(int r=i;r<n;r++){
							for(int j=l;j<=r;j++){
								b[j]=i;
							}
						}
					}
				}
			}
			for(int i=0;i<n;i++)ans+=b[i];
			s.insert(ans%MOD);
		}
		ll ans=0;
		for(auto pn=s.begin();pn!=s.end();pn++){
			ll anspow=1;ll pp=p;
			while(*pn){
				if(*pn&1)anspow=anspow*pp%MOD;
				pp=pp*pp%MOD;
				*pn>>1;
			}
			ans+=anspow%MOD;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
