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
const i32 N=5005;
arr<i64,N>f;
i32 n;
i64 p;
//inline void pre(){
//	f[1]=p;
//	for(i32 i=2;i<=n;++i){
//		
//	}
//}
const i64 P=1e9+7;
inline bool chk1(vector<i32>&b,i32 l,i32 r){
	for(i32 i=l;i<=r;++i){
		if(b[i]<l||b[i]>r)return false;
		if(b[i]>i){
			for(i32 j=i+1;j<=b[i];++j){
				if(b[j]<=i)return false;
			}
		}else if(b[i]<i){
			for(i32 j=i-1;j>=b[i];--j){
				if(b[j]>=i)return false;
			}
		}
	}
	return true;
}
inline bool chk(vector<i32>&a,vector<i32>&b){
	i32 n=a.size()-1;
	vector<bool>vis(a.size(),false);
	for(i32 i=1;i<=n;++i){
		if(a[i]!=b[i]){
			if(b[i]<=i){
				for(i32 j=b[i];j<=i;++j)vis[j]=true;
			}else{
				for(i32 j=i;j<=b[i];++j)vis[j]=true;
			}
		}
	}
	bool res=true;
	for(i32 i=1;i<=n;++i){
		if(!vis[i])continue;
		i32 r=i;
		while(r+1<=n&&vis[r+1])++r;
		res&=chk1(b,i,r);
		i=r;
	}
	return res;
}
inline i64 qpow(i64 a,i32 b){
	i64 res=1;
	for(;b;b>>=1){if(b&1)res=res*a%P;a=a*a%P;}
	return res;
}
inline void sol(){
	i32 n;i64 p;
	cin>>n>>p;
	p%=P;
	vector<i32>a(n+1),b(n+1);
	for(i32 i=1;i<=n;++i)cin>>a[i];
	i64 lim=0;
	for(i32 i=1;i<=n;++i)lim=lim*(n+1)+n;
	i64 ans=0;
	for(i64 i=0;i<=lim;++i){
		i64 tt=i;
		for(i32 j=1;j<=n;++j,tt/=(n+1)){
			b[j]=tt%(n+1);
		}
		if(chk(a,b)){
			i64 tmp=0;
			for(i32 j=1;j<=n;++j)tmp+=b[j];
			ans=(ans+qpow(p,tmp))%P;
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	i32 c,t;
	cin>>c>>t;
	while(t--)sol();
	return 0;
}
