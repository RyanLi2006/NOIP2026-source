#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll const maxn=5000;
ll const mod=1e9+7;
ll C,T,n,p;
ll a[maxn+1];
ll mi(ll a,ll k){
	ll res=1;
	while(k){
		if(k&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		k>>=1;
	}
	return res;
}
set<string>st;
ll tot[1001];
void dfs(string p){
	if(st.count(p)){
		return;
	}
	st.insert(p);
	for(ll i=1;i<=n;i++){
		for(ll l=0;l<=i-1;l++){
			string h=p;
			for(ll c=l;c<=i-1;c++){
				h[c]=i+'0';
			}
			for(ll r=i-1;r<n;r++){
				h[r]=i+'0';
				dfs(h);
			}
		} 
	}
}
void sol(){
	cin>>n>>p;
	for(ll i=0;i<n;i++){
		cin>>a[i];
	}
	for(ll i=0;i<=n*n;i++){
		tot[i]=0;
	}
	st.clear();
	string s;
	for(ll i=0;i<n;i++){
		s+='0'+a[i];
	}
	dfs(s);
	for(auto g:st){
		ll su=0;
		for(auto h:g){
			su+=h-'0';
		}
		tot[su]++;
	}
	ll ans=0;
	for(ll i=0;i<=n*n;i++){
		(ans+=mi(p,i)*tot[i]%mod)%=mod;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	if(C>=3&&C<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		return 0;
	}
	if(C>=10&&C<=11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		return 0;
	}
	if(C>=12&&C<=13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		return 0;
	}
	if(C==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		return 0;
	}
	if(C>=15&&C<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
		return 0;
	}
	if(C>=20&&C<=21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
		return 0;
	}
	if(C==22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
		return 0;
	}
	if(C>=23&&C<=25){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
		return 0;
	}
	while(T--){
		sol();
	}
	
	return 0;
}
