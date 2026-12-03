#include<bits/stdc++.h>
using namespace std;

#define int long long 
#define siz(x) ((int)(x).size())
#define ve(x) vector<x>
#define me(x,v) memset(x,v,sizeof(x))
#define L(i,l,r) for(int i=(l);i<=(r);i++)
#define R(i,r,l) for(int i=(r);i>=(l);i--)
#define x first
#define y second
#define wr(...) printf(__VA_ARGS__) 

#ifdef _GLIBCXX_DEBUG
#define ast(x) assert(x)
#else
#define ast
#endif 

using sint = signed;

char gc(){
	return getchar();
}
int rd(){
	int ret=0,c=gc(),sgn=0;
	while(c<'0'||c>'9'){
		sgn|=(c=='-');
		c=gc();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=gc();
	}
	return sgn?-ret:ret;
} 

int ceil(int x,int y){
	return (x+y-1)/y;
}
void chkmin(int& x,int y){
	x=min(x,y);
}

sint main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	
	rd() ;
	int t=rd();
//	wr("%lld\n",t);
	while(t--){
		int a=rd(),b=rd();
		if(a==b){
			wr("%lld\n",a);
			continue;
		}
		if(a<b){
			swap(a,b);
		} 
		int ans=a*b;
		auto upd=[&](int d){
			int x=ceil(b,d)*d-b;
			chkmin(ans ,(a+x)/d*(b+x)); 
		};
		int z=a-b;
		int s=sqrt(z);
		L(i,1,s){
			if(z%i==0){
				upd(i),upd(z/i);
			}
		}
		wr("%lld\n",ans);
	}
	return 0;
} 
