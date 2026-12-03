#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 5005
#define M 1000000007 
ll C,T,n,p,a[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		if(C<=9){
			ll ans=0;
			ll po[105]={0};
			po[0]=1;
			for(ll i=1;i<=n*n+1;i++){
				po[i]=po[i-1]*p%M;
			}
			set<vector<ll>>s;
			vector<ll> ccc;
			for(ll i=1;i<=n;i++){
				ccc.push_back(a[i]);
			}
			s.insert(ccc);
			for(ll i=1;i<=n;i++)
			for(ll i=1;i<=n;i++){
				auto ss=s;
				for(auto c:ss){
					for(ll l=1;l<=i;l++){
						for(ll r=i;r<=n;r++){
							vector<ll> cc=c;
							for(ll j=l;j<=r;j++){
								cc[j-1]=i;
							}
							s.insert(cc);
						}
					}
				}
			}
			for(auto c:s){
				ll va=0;
				for(ll i=1;i<=n;i++){
					va+=c[i-1];
				}
				ans=(ans+po[va])%M;
			}
			cout<<ans<<'\n';
		}
		/*if(C==4||C==5||C==10||C==12||C==13||C==20||C==21){
			
		}
		if(p==1){
			
		}*/
	}
	return 0;
} 
