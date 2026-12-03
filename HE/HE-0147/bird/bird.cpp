#include<bits/stdc++.h>
#define IOS cin.tie(0)->sync_with_stdio(0)
#define ll long long
using namespace std;
const ll N=800;
const ll mod=1e9+7;
ll c,T; 
ll n,p;
ll ans;
set<vector<ll> >op;
void solve(){
	op.clear();
	cin>>n>>p;
	vector<ll> a(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	vector<ll> b(n+1);
	op.insert(a);
	b=a;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=n;l++){
			for(int r=1;r<=n;r++){
				for(int x=1;x<=n;x++){
					for(int k=l;k<=r;k++){
						b[k]=x;
					}
					op.insert(b);
				}
			}
		}
	}
	ans=0;
	for(auto& now:op){
		ll kkk=p;
		ll a=0;
		for(int i=1;i<=n;i++){
			a+=now[i];
		}
		kkk=(ll)pow(kkk,a)%mod;
		ans=(ans+kkk)%mod;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	IOS;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
Love Nahida Forever.

0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
