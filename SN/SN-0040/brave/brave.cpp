#include<bits/stdc++.h>
#define now_time ((int)(((double)clock()/CLOCKS_PER_SEC)*1000))
#define all_memory ((&St-&Ed+1048575)/1048576)

using namespace std;
using ll=long long;

namespace Usd{bool St;}

constexpr ll N=5e5,Imin=0xc0c0c0c0c0c0c0c0,Imax=0x3f3f3f3f3f3f3f3f;

ll n,q,a[N+5],x[N+5],sm[N+5];

namespace SolveC{

ll mn[N+5];

int main(ll T){
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;++i) cin>>a[i];
		for(ll i=1;i<=n;++i) cin>>x[i];
		sm[0]=0;
		for(ll i=1;i<=n;++i) sm[i]=sm[i-1]+a[i];
		sm[n+1]=sm[n];
		x[0]=Imin,x[n+1]=Imax;
		mn[0]=0;
		for(ll i=1;i<=n+1;++i){
			mn[i]=max(a[i]-sm[i-1],mn[i-1]);
		}
		for(ll _=1;_<=q;++_){
			ll b,y,thstim;
			cin>>b>>y>>thstim;
			ll l=0,r=n+1;
			while(l<r){
				ll mid=(l+r+1)>>1;
				if(b>=mn[mid]&&x[mid]-y<=thstim) l=mid;
				else r=mid-1;
			}
			cout<<sm[l]+b<<(" \n"[_==q]);
		}
	}
	return 0;
}

}

namespace Usd{bool Ed;void out(){cout<<"   time: "<<now_time<<"ms\n memory: "<<all_memory<<"MiB\n";}}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll sub,T;
	cin>>sub>>T;
	if(sub>=15&&sub<=17) return SolveC::main(T);
	for(;T--;){
		cin>>n>>q;
		for(ll i=1;i<=n;++i) cin>>a[i];
		for(ll i=1;i<=n;++i) cin>>x[i];
		sm[0]=0;
		for(ll i=1;i<=n;++i) sm[i]=sm[i-1]+a[i];
		sm[n+1]=sm[n];
		x[0]=Imin,x[n+1]=Imax;
		for(ll _=1;_<=q;++_){
			ll b,y,thstim;
			cin>>b>>y>>thstim;
			ll L,R;
			{
				ll l=0,r=n+1;
				while(l<r){
					ll mid=(l+r+1)>>1;
					if(x[mid]<y) l=mid;
					else r=mid-1;
				}
				L=l,R=l+1;
			}
			if(L==n){ cout<<b<<(" \n"[_==q]);continue; }
			ll nw_dir=1,nw_dis=0,nw_pos=y,g=0;
			while(nw_dis<=thstim&&g<3){
				if(nw_dir){
					nw_dis+=x[R]-nw_pos;
					nw_pos=x[R];
					if(b+sm[R-1]-sm[L]>=a[R]){
						g=0;
						++R;
						if(nw_dis>thstim){
							--R;
							break;
						}
					}
					else nw_dir=0,++g;
				}
				else{
					nw_dis+=nw_pos-x[L];
					nw_pos=x[L];
					if(b+sm[R-1]-sm[L]>=a[L]){
						g=0;
						--L;
						if(nw_dis>thstim){
							++L;
							break;
						}
					}
					else nw_dir=1,++g;
				}
			}
			cout<<b+sm[R-1]-sm[L]<<(" \n"[_==q]);
		}
	}
	return 0;
}
