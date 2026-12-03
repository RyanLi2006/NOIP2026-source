#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
#define endl '\n'
const ll N=5005,mod=1e9+7;
ll c,q,t,n,a[N],ans,p[N],sum=0,f[N],jc[20],M=1;
set<string> st;
string s;
ll qpow(ll s,ll x){
	ll r=1;
	while(x){
		if(x&1){
			r=r*s%mod;
		}
		s=s*s%mod;
		x/=2;
	}
	return r;
}
void dfs(ll u){
	if(u>M)return ;
	if(st.find(s)==st.end()){
		st.insert(s);
	}else{
		return ;
	}
	string h=s;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					s[j]=(char)(i+'0');
				}
				dfs(u+1);
				s=h;
			}
		}
	}
	
}
void solve(){
	ans=0;
	M=1;
	cin>>n>>q;
	s=" ";
	st.clear();
	for(int i=1;i<=n;i++)cin>>a[i],s+=(char)(a[i]+'0'),M*=n;
	dfs(0);
//	cout<<st.size()<<' ';
	for(auto u:st){
//		cout<<u<<endl;
		ll cnt=0;
		for(int i=1;i<u.size();i++){
			cnt+=u[i]-'0';
		}
		ans+=qpow(q,cnt);
		ans%=mod;
	}
	cout<<ans<<endl;
//	cout<<"-------------------"<<endl;
}
int main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);

	cin>>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
}
