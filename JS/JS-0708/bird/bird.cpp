#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define PLL pair<ll,ll>
const ll N=5e3+10;
const ll P=1e9+7;
ll c,t;
ll n,p;
vector<ll> a;
ll mask1[][1]={
	{0},
	{1}
};
ll mask2[][2]={
	{0,0},
	{1,0},
	{1,1},
	{0,2},
	{2,2},
	{1,2}
};
ll mask[][3]={
	{0,0,0},
	{1,0,0},
	{1,1,0},
	{1,1,1},
	{0,2,0},
	{2,2,0},
	{0,2,2},
	{2,2,2},
	{0,0,3},
	{0,3,3},
	{3,3,3},
	{1,2,0},
	{1,2,2},
	{2,2,1},
	{1,1,2},
	{1,2,1},
	{1,0,3},
	{1,1,3},
	{1,3,3},
	{0,2,3},
	{2,2,3},
	{2,3,3},
	{3,2,3},
	{3,2,2},
	{1,2,3}
};
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		set<vector<ll> > st;
		a.clear();
		for(ll i=1;i<=n;i++){
			ll x;
			cin>>x;
			a.push_back(x);
		}
		if(n==3){
			for(ll i=0;i<25;i++){
				vector<ll> b=a;
				for(ll j=0;j<3;j++){
					if(mask[i][j]!=0){
						b[j]=mask[i][j];
					}
				}
				st.insert(b);
			}
			ll ans=0;
			for(auto it:st){
				ll sum=0;
				for(auto jt:it){
					sum+=jt;
				}
				ans+=pow(p,sum);
				ans%=P;
			}
			cout<<ans<<"\n";
		}
		if(n==1){
			for(ll i=0;i<2;i++){
				vector<ll> b=a;
				for(ll j=0;j<1;j++){
					if(mask1[i][j]!=0){
						b[j]=mask1[i][j];
					}
				}
				st.insert(b);
			}
			ll ans=0;
			for(auto it:st){
				ll sum=0;
				for(auto jt:it){
					sum+=jt;
				}
				ans+=pow(p,sum);
				ans%=P;
			}
			cout<<ans<<"\n";
		}
		if(n==2){
			for(ll i=0;i<6;i++){
				vector<ll> b=a;
				for(ll j=0;j<2;j++){
					if(mask2[i][j]!=0){
						b[j]=mask2[i][j];
					}
				}
				st.insert(b);
			}
			ll ans=0;
			for(auto it:st){
				ll sum=0;
				for(auto jt:it){
					sum+=jt;
				}
				ans+=pow(p,sum);
				ans%=P;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
