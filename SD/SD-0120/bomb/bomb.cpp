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
void Init(){
	
}
void testCase(){
}
signed main(){
	std::ios::sync_with_stdio(0),std::cin.tie(0);
	
	std::cin>>testC;
	std::cin>>testT;
	
	Init();
	while(testT--)testCase();
	
	fprintf(stderr,"%.3lfMB\n%.3lfs\n",(&Med-&Mst)/1048576.0,((double)clock())/CLOCKS_PER_SEC);
	return 0;
}
/*
ÕÒ³öÒ»¶Ñ×ÓÊ÷ 
*/ 
