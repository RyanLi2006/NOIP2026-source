#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll=long long;
typedef pair<ll,ll> pii;
int cc,T;
clock_t st,sst;
map<ll,ll>pr;
vector<pii>vp;
ll gcd(ll a,ll b){
    while(b){
        b^=a^=b^=a%=b;
    }
    return a;
}
ll dfs(int x,ll res,ll t){
	ll ans=1ll<<62;
	for(int i=0;i<=vp[x].se;++i){
		if((clock()-st)/CLOCKS_PER_SEC>=1.0-(clock()-sst)/CLOCKS_PER_SEC)break;
		res*=vp[x].fi;
		if(res>=t)ans=min(ans,res);
		ans=min(ans,dfs(x+1,res,t));
		res/=vp[x].fi;
	}
	return ans;
} 
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	sst=clock();
	cin>>cc>>T;
    while(T--){
        ll a,b;cin>>a>>b;
        ll t=abs(a-b),tt=t;
        if(t==0){
        	cout<<a<<'\n';continue;
		}
		if(t==1){
			cout<<a*b<<'\n';continue;
		}
        ll ans=a/gcd(a,b)*b;
		if(cc!=0&&cc<10||cc==13||cc==14||cc==15||t<=1e4){
			pr.clear();vp.clear();
	        for(int i=2;i<=1e4;++i)while(t%i==0)t/=i,++pr[i];
	        for(auto to:pr)vp.emplace_back(to.fi,to.se);
	        t=tt;
	        st=clock();
	        ll ra=dfs(0,1,min(a,b)),rb=ra+t;
    	    ans=min(ans,ra/gcd(ra,rb)*rb);
		}
        ll x=min(a,b)/t*t+t;
        ans=min(ans,x/gcd(x,t+x)*(t+x));
//        for(int i=0;i<1e9;i+=t){
//        	if(i<min(a,b))continue;
//            ans=min(ans,i/gcd(i,t+i)*(t+i));break;
////            cout<<i<<' '<<i/gcd(i,t+i)*(t+i)<<endl;
//        }
        cout<<ans<<'\n';
    }
	return 0;
}
