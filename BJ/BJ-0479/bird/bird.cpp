#include<bits/stdc++.h>
using namespace std;
#define dbg(x) cerr<<#x":"<<(x)<<' '
#define dbe(x) cerr<<#x":"<<(x)<<'\n'
#define eb emplace_back
#define ep emplace
#define endl '\n'
using ll=long long;
using vi=vector<int>;
using vl=vector<ll>;
using tp=tuple<int,int>;
using ui=unsigned int;
using ull=unsigned long long;
const int P=1e9+7;
int ksm(int a,ll b,int p=P){
	if(b>=p-1)b%=p-1;
	int ans=1;
	for(;b;b>>=1,a=(ll)a*a%p)if(b&1)ans=(ll)ans*a%p;
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		vi a(n+1);
		for(int i=1;i<=n;i++)cin>>a[i];
		const int Base1=131,Mod1=998244353;
		auto hs=[&](const vi&a){
			ull h=0;
			for(int i=1;i<=n;i++)h=((ull)h*Base1+a[i]+1)%Mod1;
			return h;
		};
		auto sum=[&](const vi&a){
			ll sum=0;
			for(int i=1;i<=n;i++)sum+=a[i];
			return sum;
		};
		unordered_map<ui,vi>mp;
		vi b(n+1);
		auto dfs=[&](int x,ui h,auto&&dfs)->void {
			if(x==n+1)return void(mp[h]=b);
			for(int i=0;i<=n;i++){
				b[x]=i;
				dfs(x+1,((ull)h*Base1+i+1)%Mod1,dfs);
			}
		};
		dfs(1,0,dfs);
		unordered_map<ui,bool>sf;
		queue<ui>q;
		q.ep(hs(a));
		sf[hs(a)]=1;
		int ans=0;
		while(!q.empty()){
			ui u=q.front();q.pop();
			vi b=mp[u];
			ans=(ans+ksm(p,sum(b),P))%P;
			for(int x=1;x<=n;x++){
				for(int l=x;l>=1;l--){
					vi c=b;
					for(int i=l;i<=x;i++)c[i]=x;
					for(int r=x;r<=n;r++){c[r]=x;
						ui h=hs(c);
						if(!sf.count(h))sf[h]=1,q.ep(h);
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	
	return 0;
}