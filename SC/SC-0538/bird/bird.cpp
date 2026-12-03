#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long llu;
typedef vector<int> vec;
const int mod=1000000007;
inline int read(){
	int ret=0,opt=0;char in=getchar();
	while(!isdigit(in)){opt|=(in=='-');in=getchar();}
	while(isdigit(in)){ret=(ret<<3)+(ret<<1)+(in^48);in=getchar();}
	return opt?-ret:ret;
}
int chpt,proc,lent,knum,ret,sum;
vec itms;set<vec>mp;
int tpow(int x,int y){
	int rat=1;while(y){
		if(y&1)rat=rat*x%mod;
		x=x*x%mod;y>>=1;
	}return rat;
}void dfs(){
	if(mp.find(itms)!=mp.end())return ;
	ret=(ret+tpow(knum,sum))%mod;mp.insert(itms);
	for(int i=1;i<=lent;i+=1){
		vec tmp=itms;
		for(int l=i;l>=1;l-=1){
			sum-=itms[l-1];sum+=i;
			itms[l-1]=i;
			for(int r=i;r<=lent;r+=1){
				sum-=itms[r-1];sum+=i;
				itms[r-1]=i;dfs();
			}for(int r=i;r<=lent;r+=1){
				sum-=itms[r-1];
				itms[r-1]=tmp[r-1];
				sum+=itms[r-1];
			}
		}for(int l=i;l>=1;l-=1){
			sum-=itms[l-1];
			itms[l-1]=tmp[l-1];
			sum+=itms[l-1];
		}
	}
}signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	chpt=read();proc=read();
	for(int _=1;_<=proc;_+=1){
		lent=read();knum=read();
		sum=ret=0;itms.clear();mp.clear();
		for(int i=1;i<=lent;i+=1){
			itms.push_back(read());
			sum+=itms[i-1];
		}dfs();printf("%lld\n",ret);
	}return 0;
}