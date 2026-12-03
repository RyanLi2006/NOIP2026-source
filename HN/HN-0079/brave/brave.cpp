#include<bits/stdc++.h>
#define in(x) freopen(x".in","r",stdin)
#define out(x) freopen(x".out","w",stdout)
using namespace std;

using ll=long long;
using i128=__int128;
const int N=5e5+5;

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

int n,q;
ll a[N],x[N],_a[N];
ll sum[N],Maxl[N],Maxr[N];

inline int bs(int nw,ll ri,ll y){
	int l=nw,r=n,mid,ans=0;
	while(l<=r){
		mid=l+r>>1;
		if(ri>=x[mid]-y){
			ans=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return ans;
}

inline int bs2(int nw,ll ri,ll y){
	int l=1,r=nw,mid,ans=0;
	while(l<=r){
		mid=l+r>>1;
		if(ri>=y-x[mid]){
			ans=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return ans;
}

void Solve(){
	read(n);read(q);
	for(int i=1;i<=n;i++)
		read(a[i]);
	for(int i=1;i<=n;i++)
		read(x[i]);
	Maxr[n+1]=0;
	for(int i=1;i<=n;i++){
		_a[i]=a[i]-sum[i-1];
		if(i>1)_a[i]=max(_a[i],_a[i-1]);
		sum[i]=sum[i-1]+a[i];
		Maxl[i]=max(Maxl[i-1],a[i]);
		Maxr[n-i+1]=max(Maxr[n-i+2],a[n-i+1]);
	}
	while(q--){
		ll b,y,ri;
		read(b);read(y);read(ri);
		if(y>x[n]){
			write(b);putchar(' ');
			continue;
		}
		int p=lower_bound(x+1,x+1+n,y)-x;
		if(p==1){
			if(ri<x[1]-y||a[1]>b){
				write(b);putchar(' ');
				continue;
			}
			int l=1,r=n,mid,ans=0;
			while(l<=r){
				mid=l+r>>1;
				if(ri>=x[mid]-y&&_a[mid]<=b){
					ans=mid;
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			write(b+sum[ans]);putchar(' ');
			continue;
		}
		int l=p-1,r=p;
		while(ri>=0){
			bool fl=false;
			if(b>=Maxr[r]){
				if(ri<x[r]-y){
					write(b);putchar(' ');
				}else{
					int pos=bs(r,ri,y);
					write(b+sum[pos]-sum[r-1]);putchar(' ');
				}
				break;
			}
			while(r<=n){
				ri-=x[r]-y;
				y=x[r];
				if(ri<0)break;
				if(a[r]<=b)b+=a[r],r++,fl=true;
				else break;
			}
			if(r>n||ri<0){
				write(b);putchar(' ');
				break;
			}
			if(b>=Maxl[l]){
				if(ri<y-x[l]){
					write(b);putchar(' ');
				}else{
					int pos=bs2(l,ri,y);
					write(b+sum[l]-sum[pos-1]);putchar(' ');
				}
				break;
			}
			while(l>=1){
				ri-=y-x[l];
				y=x[l];
				if(ri<0)break;
				if(a[l]<=b)b+=a[l],l--,fl=true;
				else break;
			}
			if(l<1||ri<0||!fl){
				write(b);putchar(' ');
				break;
			}
		}
	}
	putchar('\n');
}

int main(){
	in("brave");out("brave");
	int c,T;
	read(c);read(T);
	while(T--){
		Solve();
	}
	return 0;
}