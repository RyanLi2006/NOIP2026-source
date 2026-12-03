#include<bits/stdc++.h>
using namespace std;
//typedef __int128 inl;
const int N=110;
typedef long long ll;
const ll P=1e9+7;
unordered_map<ll,int>mp,nmp;
int n,p;
int a[N],tmp[N];
void trans(ll x){
	for(int i=n;i>=1;i--)
		tmp[i]=x%(n+1),x/=(n+1);
}
ll trans(){
	ll res=0;
	for(int i=1;i<=n;i++)
		res=res*(n+1)+tmp[i];
	return res;
}
void calc(){
	tmp[0]=0;
	for(int i=1;i<=n;i++)
		tmp[0]+=tmp[i];
}
ll ans;
ll ksm(ll a,ll b){
	b=(b+p-1)%p;
	ll res=1;
	while(b){
		if(b&1) res=res*a%P;
		a=a*a%P;
		b>>=1;
	}
	return res;
}
void solve(){
	unordered_map<ll,int>().swap(mp);
	cin>>n>>p;
	ll init=0,s=0;
	for(int i=1;i<=n;i++)
		cin>>a[i],s+=a[i],init=init*(n+1)+a[i];
	mp.insert({init,s});
	for(int lp=1;lp<=n;lp++)
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++){
					unordered_map<ll,int>().swap(nmp);
					for(auto x:mp){
						trans(x.first);
						for(int k=l;k<=r;k++)
							tmp[k]=i;
						ll res=trans();
						if(mp.find(res)!=mp.end()) continue;
						calc();
						nmp[res]=tmp[0];
					}
					for(auto x:nmp)
						mp[x.first]=x.second;
				}
		}
	ll ans=0;
	for(auto x:mp)
		ans=(ans+ksm(p,x.second))%P;
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}
