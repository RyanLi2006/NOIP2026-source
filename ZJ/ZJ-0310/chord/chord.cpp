#include <bits/stdc++.h>
using namespace std;

#define fre

namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	typedef long long ll;
	const int N=1e6+10;
	ll a,b,d,pos;
	int p;
	ll fac[N],caf[N];
	int tot;
	ll run(){
		cin>>a>>b;
		if(a>b)swap(a,b);
		d=b-a;
		if(!d)return a;
		tot=0;
		for(ll i=1;i*i<=d;i++){
			if(d%i==0){
				fac[++tot]=i;
				caf[tot]=d/i;
			}
		}
		rep(i,1,tot)fac[tot+i]=caf[tot-i+1];
		tot<<=1;
		if(a<=d){
			p=lower_bound(fac+1,fac+tot+1,a)-fac;
			d=fac[p]-a;
			return b+d;
		}
		pos=(a+d-1)/d;
		return pos*(pos+1)*d;
	}
	int main(){
		int c,t;cin>>c>>t;
		while(t--)cout<<run()<<'\n';
		return 0;
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	#ifdef fre
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#endif
	zyc::main();
	return 0;
}
