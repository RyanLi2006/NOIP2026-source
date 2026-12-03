#include <bits/stdc++.h>
#define MAXN 500005
using ll = long long;
using namespace std;
int n,q;
int a[MAXN],p[MAXN];
ll b[MAXN],c[MAXN];
ll sum[MAXN];
struct rmq{
	ll st[20][MAXN];
	void init(ll* arr){
		for(int i=1;i<=n;i++)st[0][i] = arr[i];
		for(int j=1;j<20;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[j][i] = max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
			}
		}
	}
	ll qMax(int l,int r){
		int d = __lg(r-l+1);
		return max(st[d][l], st[d][r-(1<<d)+1]);
	}
}stL,stR;

ll query(ll x,ll pos,ll rst){
	int drc = 1; // 1:right, 0:left
	int R = (int)(upper_bound(p+1,p+n+1,pos)-p); int L = R-1;
	// L,R: not beated
	// find furthest s.t. approachable
	auto checkR = [&](int mid){return x-sum[R-1] >= stR.qMax(R,mid) && p[mid]-pos<=rst;};
	auto getRig = [&](){
		int l=R, r=n;
		while(l<r){
			int mid = (l+r+1)/2;
			if(checkR(mid))l=mid;
			else r=mid-1;
		}
		return l;
	};
	auto checkL = [&](int mid){return x+sum[L] >= stL.qMax(mid,L) && pos-p[mid]<=rst;};
	auto getLef = [&](){
		int l=1, r=L;
		while(l<r){
			int mid = (l+r)/2;
			if(checkL(mid))r=mid;
			else l=mid+1;
		}
		return l;
	};
	int fil = 0;
	while(rst > 0){
		if(L==0 && drc==0)break;
		if(R>n  && drc==1)break;
		if(drc == 1){
			int nxt = getRig();
			if(!checkR(nxt)){
				if(rst < p[nxt]-pos)break;
				rst -= p[nxt]-pos; pos = p[nxt];
				fil++;
				drc ^= 1;
			}else{
				fil=0;
				rst -= p[nxt+1]-pos; pos = p[nxt+1];
				x += sum[nxt]-sum[R-1];
				//cerr<<"Updated x byR "<<nxt<<" "<<R-1<<" "<<sum[nxt]-sum[R-1]<<"\n";
				R = nxt+1;
		//cerr<<"Now status: "<<x<<" "<<pos<<" "<<rst<<" with range "<<L<<" "<<R<<"\n";
				if(R>n)break;
				drc ^= 1;
			}
		}else{
			int nxt = getLef();
			if(!checkL(nxt)){
				if(rst < pos-p[nxt])break;
				rst -= pos-p[nxt]; pos = p[nxt];
				fil++;
				drc ^= 1;
			}else{
				fil = 0;
				rst -= pos-p[nxt-1]; pos = p[nxt-1];
				x += sum[L]-sum[nxt-1];
				L = nxt-1;
		//cerr<<"Now status: "<<x<<" "<<pos<<" "<<rst<<" with range "<<L<<" "<<R<<"\n";
				if(L<1)break;
				drc ^= 1;
			}
		}
		if(fil >= 2)break;
		if(L<1  && drc==0)break;
		if(R>n  && drc==1)break;
	}
	return x;
}
//int tsc;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i], sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
	for(int i=1;i<=n;i++)b[i] = a[i]-sum[i-1], c[i]=a[i]+sum[i];
	stR.init(b); stL.init(c);
	//tsc++;
	/*
	if(tsc==29){
		cerr<<n<<" "<<q<<"\n";
		for(int i=1;i<=n;i++)cerr<<a[i]<<" ";
		cerr<<"\n";
		for(int i=1;i<=n;i++)cerr<<p[i]<<" ";
		cerr<<"\n";
	}*/
	while(q--){
		ll d,y,r; cin>>d>>y>>r;
		cout<<query(d,y,r);
		if(q)cout<<" ";
		//if(tsc == 29)cerr<<d<<" "<<y<<" "<<r<<"\n";
	}
	cout<<"\n";
}
int main(){
#ifndef SVK
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int ccc,T; cin>>ccc>>T;
	while(T--)solve();
	return 0;
}