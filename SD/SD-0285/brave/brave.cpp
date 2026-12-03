#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef pair<ll,ll> pll;

template<class S,S(*op)(S,S),S(*e)()>
struct segtree{
	ll n;
	vector<S>t;
	#define ls (p*2)
	#define rs (p*2+1)
	#define mid ((l+r)/2)
	void up(ll p){
		t[p]=op(t[ls],t[rs]);
	}
	void build(ll p,ll l,ll r,const vector<S>&v){
		if(l==r){
			t[p]=v[l];
			return;
		}
		build(ls,l,mid,v);
		build(rs,mid+1,r,v);
		up(p);
	}
	segtree(const vector<S>&v):n(v.size()){
		t.resize(n<<2,e());
		build(1,0,n-1,v);
	}
	S prod(ll p,ll l,ll r,ll ql,ll qr){
//		cerr<<"l="<<l<<", r="<<r<<endl;
		if(ql<=l&&r<=qr){
			return t[p];
		}
		if(qr<=mid)return prod(ls,l,mid,ql,qr);
		if(ql>mid)return prod(rs,mid+1,r,ql,qr);
		return op(prod(ls,l,mid,ql,qr),prod(rs,mid+1,r,ql,qr));
	}
	S prod(ll l,ll r){
//		cerr<<"n="<<n<<endl;
//		cerr<<"ori l="<<l<<", r="<<r<<endl;
		if(l==r)return e(); 
		return prod(1,0,n-1,l,r-1);
	}
	#undef ls
	#undef rs
	#undef mid
};

ll c,T,n,q;
vll a,x;
void solve(){
	cin>>n>>q;
	a.resize(n+1),x.resize(n+2);
	for(ll i=1;i<=n;i++)cin>>a[i];
	for(ll i=1;i<=n;i++)cin>>x[i];
	x[0]=LLONG_MIN>>2,x[n+1]=LLONG_MAX>>2;
	for(ll i=1,b,y,r;i<=q;i++){
		cin>>b>>y>>r;//atk, pos, tim
		if(x[n]<y){
			cout<<b;
			if(i!=q)cout<<" ";
			continue;
		}
		ll pos=lower_bound(x.begin(),x.end(),y)-x.begin();
		ll atk=b,tim=r-(x[pos]-y),d=1;
		ll lb=pos-1,rb=pos;
//		cout<<"pos="<<pos<<", atk="<<atk<<", tim="<<tim<<endl;
		while(tim>=0){
//			cout<<"pos="<<pos<<", atk="<<atk<<", tim="<<tim<<endl;
			if(atk<a[lb]&&atk<a[rb])break;
			if(atk>=a[pos]){
				if(d==1)rb++;
				else lb--;
				atk+=a[pos];
			}else{
				d=-d;
			}
			//go to the next position
			if(d==1){
				tim-=(x[rb]-x[pos]);
				pos=rb;
			}else{
				tim-=(x[pos]-x[lb]);
				pos=lb;
			}
		}
		cout<<atk;
		if(i!=q)cout<<" ";
	}
	cout<<"\n";
}
using S=ll;
S op(S a,S b){
	return max(a,b);
}
S e(){
	return LLONG_MIN>>2;
}
void solveC(){
	cin>>n>>q;
	vll s(n+1),p(n+1); 
	a.resize(n+1),x.resize(n+2);
	for(ll i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],p[i]=a[i]-s[i-1];
	for(ll i=1;i<=n;i++)cin>>x[i];
	p[0]=x[0]=LLONG_MIN>>2,x[n+1]=LLONG_MAX>>2;
//	cerr<<"!!!\n";
	segtree<S,op,e>T(p);
//	cerr<<"!!!\n";
	for(ll i=1,b,y,r;i<=q;i++){
		cin>>b>>y>>r;//atk, pos, tim
		ll ql=0,qr=n,mid,ans=b;
		while(ql<=qr){
//			cerr<<"mid="<<mid<<endl;
			mid=(ql+qr)/2;
			if(x[mid]-y<=r&&b>=T.prod(0,mid+1)){
				ans=b+s[mid],ql=mid+1;
			}else{
				qr=mid-1;
			}
		}
//		cerr<<"b="<<b<<", ans="<<ans<<endl;
		cout<<ans;
		if(i!=q)cout<<" ";
	}
	cout<<"\n";
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0),cout.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
//		cerr<<"T="<<T<<endl;
//		solveC();
		if(c>=15&&c<=17)solveC();
		else solve();
	}
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

*/ 


