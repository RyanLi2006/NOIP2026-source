#include<bits/stdc++.h>

#define ll long long
#define ris(x,y,z) for(ll x=y;x<z+1;++x)
#define ful(x,y,z) for(ll x=y;x>z-1;--x)
#define riso(x,y,z,a) for(ll x=y;x!=a;x=z)//riso(i,h[u],e[i].n,0)
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)

using namespace std;

const ll N=5e5+5;

ll c,T,n,q,a[N],x[N];

ll b,y,t,l,r,d,fl,fr;

char mov(ll dir){
	if(t<=0)
		return 0;
	if(dir==1){
		if(r>n)
			return 0;
		ll need=x[r]-y;
		if(need>t)
			return 0;
		t-=need;
		y=x[r];
		if(b>=a[r]){
			b+=a[r];
			++r;
			fl=0;
			fr=n+1;
		}
		else{
			d=-1;
			if(r==fr)
				return 0;
			fr=r;
		}
		return 1;
	}
	if(l<1)
		return 0;
	ll need=y-x[l];
	if(need>t)
		return 0;
	t-=need;
	y=x[l];
	if(b>=a[l]){
		b+=a[l];
		--l;
		fl=0;
		fr=n+1;
	}
	else{
		d=1;
		if(l==fl)
			return 0;
		fl=l;
	}
	return 1;
}

signed main(){
	fre("brave");
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		ris(i,1,n)
			cin>>a[i];
		ris(i,1,n)
			cin>>x[i];
		while(q--){
			cin>>b>>y>>t;
			d=1,fl=0,fr=n+1,r=n+1,l=0;
			ll mid;
			while(l<r){
				mid=(l+r)/2;
				if(x[mid]>y)
					r=mid;
				else
					l=mid+1;
			}
			l-=1;
			while(mov(d));
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
