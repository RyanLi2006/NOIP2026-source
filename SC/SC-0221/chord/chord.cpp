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
const i64 inf=2e18;
inline i64 sol(i64 a,i64 b){
	if(a==b)return a;
	i64 d=abs(a-b),ans=inf;
	for(i64 i=1;i*i<=d;++i){
		if(d%i!=0)continue;
		i64 j=d/i;
		i64 t=a%i,x=t==0?0:i-t;
		ans=min(ans,(a+x)*(b+x)/i);
		t=a%j,x=t==0?0:j-t;
		ans=min(ans,(a+x)*(b+x)/j);
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	i32 c,T;
	cin>>c>>T;
	while(T--){
		i64 a,b;
		cin>>a>>b;
		cout<<sol(a,b)<<'\n';
	}
	return 0;
}
