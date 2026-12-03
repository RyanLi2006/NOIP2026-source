#include<bits/stdc++.h>
bool Med;

#define rep(i,j,k) for(int i=(j);(i)<=(k);(i)++)
#define per(i,j,k) for(int i=(j);(i)>=(k);(i)--)
#define i64 long long
#define u64 unsigned long long
#define PII std::pair<int,int>
#define PLL std::pair<i64,i64>
#define fi first
#define se second
#define inf 0x3f3f3f3f
#define inf64 0x3f3f3f3f3f3f3f3fll
#define pb push_back
const int mod=1e9+7;
int testC,testT=1;
template<typename T,typename U>inline bool gmax(T &x,const U &y){
	return x<y?(x=y,1):0;
} 
template<typename T,typename U>inline bool gmin(T &x,const U &y){
	return x>y?(x=y,1):0;
} 
template<typename T,typename U>inline void add(T &x,const U &y){
	x+=y;if(x>=mod)x-=mod;
} 
template<typename T,typename U>inline void sub(T &x,const U &y){
	x-=y;if(x<0)x+=mod;
} 
const int N=50005;
bool st[N],primes[N],cpri,w[105],c[105]; 
int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
} 
void Init(){
}
void testCase(){
	int x,y,px,py;std::cin>>x>>y,px=x,py=y;
	if(x==y)return std::cout<<x<<"\n",void();
	if(x>y)std::swap(x,y);
	y-=x;
	int lim=sqrt(y)+1;
	i64 res=inf64;
	rep(i,1,lim){
		if(y%i==0){
			i64 nxtx=1ll*i*(px/i+(px%i>0));
			gmin(res,1ll*nxtx*(py+nxtx-px)/gcd(nxtx,py+nxtx-px));
//			std::cout<<nxtx<<' ';
			int ni=y/i;
			nxtx=1ll*ni*(px/ni+(px%ni>0));
//			std::cout<<nxtx<<' ';
			gmin(res,1ll*nxtx*(py+nxtx-px)/gcd(nxtx,py+nxtx-px));
		}
	}
	std::cout<<res<<"\n";
}
bool Mst;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(0),std::cin.tie(0);
	
	std::cin>>testC;
	std::cin>>testT;
	
	Init();
	while(testT--)testCase();
	
	fprintf(stderr,"%.3lfMB\n%.3lfs\n",(&Med-&Mst)/1048576.0,((double)clock())/CLOCKS_PER_SEC);
	return 0;
}
