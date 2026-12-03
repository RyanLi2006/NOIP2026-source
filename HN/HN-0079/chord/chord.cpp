#include<bits/stdc++.h>
#define in(x) freopen(x".in","r",stdin)
#define out(x) freopen(x".out","w",stdout)
using namespace std;

using ll=long long;
using i128=__int128;

namespace IO{
	#define gc getchar_unlocked()

	template<typename T>
	inline void read(T &x){
		char c;
		int sgn=1;
		while(c=gc,c<'0'||c>'9')if(c=='-')sgn=-1;
		x=c-'0';
		while(c=gc,c>='0'&&c<='9')x=(x<<3)+(x<<1)+c-'0';
		x*=sgn;
	}

	template<typename T>
	inline void write(T x){
		if(x<0)putchar('-'),x=-x;
		if(x/10)write(x/10);
		putchar((char)(x%10+'0'));
	}

	#undef gc
}
using IO::read;
using IO::write;

ll x,y,t;
void Solve(){
	read(x);read(y);
	if(x<y)swap(x,y);
	if(x==y||x%y==0)return write(x),putchar('\n'),void();
	t=x-y;
	// write(t);putchar(' ');
	if(y>=t){
		if(y%t==0)write(x*y/t);
		else{
			x+=(y/t+1)*t-y;y=(y/t+1)*t;
			write(x*y/t);
		}
	}else{
		if(t%y==0)write(x*y/t);
		else{
			bool fl=true;
			for(int i=y;i<=sqrt(t);i++){
				if(t%i==0){
					write(x+i-y);
					fl=false;
					break;
				}
			}
			if(fl){
				for(int i=sqrt(t);i>=1;i--){
					if(t%i==0&&(t/i)>=y){
						write(x+(t/i)-y);
						fl=false;
						break;
					}
				}
			}
		}
	}
	putchar('\n');
}

int main(){
	in("chord");out("chord");
	int c,T;
	read(c);read(T);
	while(T--){
		Solve();
	}
	return 0;
}