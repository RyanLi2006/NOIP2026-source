#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef unsigned char uc;
char *p1,*p2,buf[1000010],obuf[1000010],*p3=obuf;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++)
#define pc(x) (p3==obuf+1000000&&fwrite(p3=obuf,1,1000000,stdout),*p3++=x)
int read(){
	int x=0;
	char c=gc();
	bool f=1;
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=gc();
	}
	while(c>47&&c<58){
		x=(x<<3)+(x<<1)+(c&15);
		c=gc(); 
	}
	return f?x:-x;
}
ll lread(){
	ll x=0;
	char c=gc();
	bool f=1;
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=gc();
	}
	while(c>47&&c<58){
		x=(x<<3)+(x<<1)+(c&15);
		c=gc(); 
	}
	return f?x:-x;
}
template<typename Tp>
void write(Tp x){
	if(x<0){
		pc('-');
		x=-x;
	}
	static char stk[40];
	int top=0;
	do{
		stk[++top]=x%10|48;
	}while(x/=10);
	while(top){
		pc(stk[top--]);
	}
}
template<typename Tp,typename Tp2>
void chmin(Tp&x,const Tp2&y){
	if(y<x){
		x=y;
	}
}
template<typename Tp,typename Tp2>
void chmax(Tp&x,const Tp2&y){
	if(x<y){
		x=y;
	}
}
namespace AIMAT{
	const int p=1e9+7;
	int MOD(int x){
		return x<p?x:x-p;
	}
	const int N=5010;
	map<vector<int>,bool>mp;
	int n,K,pw[N],a[N],ans;
	void dfs(const vector<int>&a){
		if(mp[a]){
			return;
		}
		mp[a]=1;
		int res=1;
		for(int i=0;i<n;++i){
			res=(ll)res*pw[a[i]]%p; 
		}
		ans=MOD(ans+res);
		for(int i=1;i<=n;++i){
			for(int j=1;j<=i;++j){
				for(int k=i;k<=n;++k){
					vector<int>tmp=a;
					for(int p=j;p<=k;++p){
						tmp[p-1]=i;
					}
					dfs(tmp);
				}
			}
		}
	}
	void main(){
		n=read();
		K=read();
		for(int i=pw[0]=1;i<=n;++i){
			a[i]=read();
			pw[i]=(ll)pw[i-1]*K%p;
		}
		mp.clear();
		vector<int>tmp(n);
		for(int i=0;i<n;++i){
			tmp[i]=a[i+1];
		}
		ans=0;
		dfs(tmp);
		write(ans);
		pc('\n');
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read();
	int testcase=read();
	while(testcase--){
		AIMAT::main();
	}
	fwrite(obuf,1,p3-obuf,stdout);
	return 0;
}
