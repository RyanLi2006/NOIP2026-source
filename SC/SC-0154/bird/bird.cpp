#include<bits/stdc++.h>
using namespace std;
#define gc() p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++
//#define gc() getchar()
#define uint unsigned int
#define ull unsigned long long
char buf[1<<20],*p1,*p2;
template<typename T> inline void read(T& x){
	x=0;char c=gc();
	while(!isdigit(c))c=gc();
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^48);
		c=gc();
	}
}
template<typename T> void print(T x){
	if(x>9){
		print(x/10);
	}
	putchar(x%10^48);
}
const uint T=1e9+7;
uint tx,t,n,p,a[5005],b[5005],c[5005],d[5005];
ull ans;
bool g;
inline ull qpow(ull a,uint k){
	ull an=1;
	while(k){
		if(k&1)an=an*a%T;
		a=a*a%T;
		k>>=1;
	}
	return an;
}
void dfs(uint x){
	if(x>n){
		for(uint i=1;i<=n;i++){
			c[i]=i;
		}
		do{
			for(uint i=1;i<=n;i++){
				d[i]=a[i];
			}
			for(uint i=1;i<=n;i++){
				uint bg=c[i];
				uint ed=b[bg];
				if(!ed){
					if(d[bg])break;
				}else if(d[bg]!=ed){
					for(uint j=min(bg,ed);j<=max(bg,ed);j++){
						d[j]=ed;
					}
				}
			}
			g=1;
			for(uint i=1;i<=n;i++){
				if(d[i]!=b[i]){
					g=0;
					break;
				}
			}
			if(g){
				uint sum=0;
				for(uint i=1;i<=n;i++){
					sum+=b[i];
				}
				ans=(ans+qpow(p,sum))%T;
				break;
			}
		}while(next_permutation(c+1,c+1+n));
		return;
	}
	if(a[x]==0){
		b[x]=0;
		dfs(x+1);
	}
	for(uint i=1;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(tx),read(t);
		while(t--){
			read(n),read(p);
			ans=0;
			for(uint i=1;i<=n;i++){
				read(a[i]);
			}
			dfs(1);
			print(ans);
			putchar('\n');
		}
	
	return 0;
}