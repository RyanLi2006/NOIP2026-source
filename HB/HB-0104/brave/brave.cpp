#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500010;
int Ttt,Aaa;
ll a,b,qzh[N];
struct h{
	ll x,w;
};
h hh[N];
struct g{
	ll X,W,t;
};
g gg[N];
set <ll> co,fuco;
map <ll,int> hui;
ll zhao(ll X,ll W,ll t){
	if(co.upper_bound(X)==co.end()) return W;
	auto o=co.upper_bound(X);
	ll L=hui[*o]-1,R=hui[*o],dq=0,T=0,xx=X,l,r,jx,owo=W;//dq%2==0 qu  dq%2==1 hui
	while(1){
		if(t<0) break;
	//	cout<<xx<<" "<<owo<<" "<<t<<"**\n";
		if(L>=1&&R<=a&&owo<hh[L].w&&owo<hh[R].w) break;
		if(dq%2==0){
			if(R>a) return owo;
			while(1){
				t=t-abs(hh[R].x-xx);
				xx=hh[R].x;
				if(t<0) break;
				if(owo>=hh[R].w){
					owo+=hh[R].w;
					R++;
					if(R>a) return owo;
				}
				else break;
			}
			dq++;
		}
		else{
			while(1){
				if(L<1) return owo;
				t=t-abs(xx-hh[L].x);
				xx=hh[L].x;
				if(t<0) break;
				if(owo>=hh[L].w){
					owo+=hh[L].w;
					L--;
					if(L<1) return owo;
				}
				else break;
			}
			dq++;
		}
	}
	return owo;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>Ttt>>Aaa;
	for(int ii=1;ii<=Aaa;ii++){
		cin>>a>>b;
		co.clear();
		fuco.clear();
		hui.clear();
		for(int i=1;i<=a;i++) cin>>hh[i].w;
		for(int i=1;i<=a;i++) cin>>hh[i].x;
		qzh[0]=0;
		for(int i=1;i<=a;i++){
			qzh[i]=qzh[i-1]+hh[i].w;
			co.insert(hh[i].x);
			fuco.insert(-hh[i].x);
			hui[hh[i].x]=i;
		}
		for(int i=1;i<=b;i++) cin>>gg[i].W>>gg[i].X>>gg[i].t;
		for(int i=1;i<=b;i++){
			cout<<zhao(gg[i].X,gg[i].W,gg[i].t)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
