#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned ll
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define fi first
#define se second
int c,t,pr[10010],cnt;
bitset<40010>vis;
int main(){
	for(int i=2;i<=4e4;++i)if(!vis[i]){
		pr[++cnt]=i;for(int j=i+i;j<=4e4;j+=i)vis[j]=1;
	}
	cin.tie(0)->sync_with_stdio(0),fre("chord");
	cin>>c>>t;while(t--){
		int a,b,c;cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		c=abs(a-b);vector<int>p(1,c);
		for(int i=1;i<=cnt;++i){
			int nw=p.size();ll k=pr[i];
			while(c%pr[i]==0){
				for(int j=0;j<nw;++j)p.push_back(p[j]/k);
				c/=pr[i],k*=pr[i];
			}
		}
		if(c>1){int nw=p.size();for(int j=0;j<nw;++j)p.push_back(p[j]/c);}
		ll ans=2e18;
		for(auto i:p){
			ll x=(-a)%i;if(x<0)x+=i;
			ans=min(ans,(a+x)*(b+x)/i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}//08:54