#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace IO{
	template<typename T>inline void read(T &x){short f=1;x=0;
	char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();x*=f;return;}
	template<typename T,typename... Args>inline void read(T &x,Args&... args){read(x),read(args...);return;}
	template<typename T>inline void out_(T x ){if(x>9) out_(x/10);putchar(x%10+'0');return;}
	template<typename T>inline void out(T x){if(x<0) putchar('-'),x=-x;out_(x);return;}
	template<typename T,typename... Args>inline void out(T x,Args... args){out(x),putchar(' '),out(args...);return;}
	inline void endl(){putchar('\n');return;}
}using namespace IO;
char st;
const int inf=1e18;
int Tid,T,a,b,ans;
char ed;
void solve(int x){
	int nw=(a+x-1)/x*x;
	int dl=nw-a;
	int A=a+dl,B=b+dl;
	ans=min(ans,A*B/__gcd(A,B));
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cerr<<"Memory:"<<(&st-&ed-1)/1048576.0<<"MB"<<endl;
	read(Tid,T);
	while(T--){
		read(a,b);
		if(a>b) swap(a,b);
		int d=b-a;	
		if(d==0){out(a),endl();continue;}
		ans=inf;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				solve(i);
				if(i*i!=d) solve(d/i);
			}
		}
		out(ans),endl();
	}
	return 0;
}

