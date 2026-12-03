//bird by wyyinput
//Date: 2026/11/28
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pli pair<ll,int>
#define pil pair<int,ll>
#define pll pair<ll,ll>
#define fi first
#define se second
using namespace std;
mt19937 rnd(time(0));
const int mod=1e9+7;
int C,T;
int n,p;
int lc[100005];
int a[5005];
int b[5005];
double limit;
map<int,bool> mp;
void solve(){
	mp.clear();
	cin>>n>>p;
	lc[0]=1;
	for(int i=1;i<=100000;i++){
		lc[i]=1ll*lc[i-1]*p%mod;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int ans=0;
	while(clock()<limit*CLOCKS_PER_SEC){
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		int cnt=rnd()%15;
		if(n>3){
			cnt=rnd()%25;
		}
		while(cnt--){
			int l=rnd()%n+1;
			int r=rnd()%n+1;
				if(l>r){
				swap(l,r);
			}
			int num=rnd()%(r-l+1)+l;
			for(int i=l;i<=r;i++){
				b[i]=num;
			}
		}
		ll tot=0,now=1,sum=0;
		for(int i=1;i<=n;i++){
			now*=131;
			now%=mod;
			tot+=now*b[i]%mod;
			tot%=mod;
			sum+=b[i];
		}
		if(!mp.count(tot)){
			mp[tot]=1;
			ans+=lc[sum];
			ans%=mod;
		}
	}
	cout<<ans<<"\n";
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		limit+=0.95;
		solve();
	}
	return 0;
}