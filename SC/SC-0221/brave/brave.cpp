#include<bits/stdc++.h>
using namespace std;
using i64=int64_t;
using i32=int32_t;
using pii=pair<i32,i32>;
using pll=pair<i64,i64>;
#ifdef DEBUG
#define dbg if(1)
#else
#define dbg if(0)
#endif
template<typename T,size_t n>
struct arr:std::array<T,n>{
	using base=std::array<T,n>;
	decltype(auto) operator[](size_t i){
#ifdef DEBUG
		return this->at(i);
#else
		return base::operator[](i);
#endif
	}
	decltype(auto) operator[](size_t i)const{
#ifdef DEBUG
		return this->at(i);
#else
		return base::operator[](i);
#endif
	}
};
const i32 N=2005,inf=1e9+5;
i32 n;
arr<i32,N>a,X;
inline i32 findr(i32 st,i64& k,i64& r){
	i32 lst=st;
	for(int i=st;i<=n;++i){
		r-=X[i]-X[lst];
		if(k<a[i]||r<0)return i;
		k+=a[i],lst=i;
	}
	return n+1;
}
inline i32 findl(i32 st,i64& k,i64& r){
	i32 lst=st;
	for(int i=st;i>=1;--i){
		r-=X[lst]-X[i];
		if(k<a[i]||r<0)return i;
		k+=a[i],lst=i;
	}
	return 0;
}
inline i64 qry(i32 x,i64 y,i64 r){
	i32 p=lower_bound(X.begin()+1,X.begin()+n+1,x)-X.begin();
	i32 L=p-1,R=p;
	r-=X[R]-x;
	if(r<0)return y;
	while(1){
		i32 t=findr(R,y,r);
		if(t==n+1||r<0)return y;
		R=t;
		r-=X[R]-X[L];
		if(r<0)return y;
		if(a[L]>y)return y;
		t=findl(L,y,r);
		if(t==0||r<0)return y;
		L=t;
		r-=X[R]-X[L];
		if(r<0)return y;
		if(a[R]>y)return y;
	}
	return -1;
}
inline void sol(){
	i32 q;
	cin>>n>>q;
	for(i32 i=1;i<=n;++i)cin>>a[i];
	for(i32 i=1;i<=n;++i)cin>>X[i];
	a[0]=a[n+1]=inf,X[0]=-inf,X[n+1]=inf;
	for(i32 i=1;i<=q;++i){
		i32 y;i64 b,r;
		cin>>b>>y>>r;
		cout<<qry(y,b,r)<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	i32 c,t;
	cin>>c>>t;
	while(t--)sol();
	return 0;
}

