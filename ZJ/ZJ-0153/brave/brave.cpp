#include<bits/stdc++.h>
#define int long long
#define ll long long
#define gc getchar
#define pc putchar
#define PII pair<int,int>
#define fi first
#define se second
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
const int inf=0x3f3f3f3f;
const ll INF=1e18;
namespace IO{
	inline ll read(){
		ll x=0,f=1;
		char ch=gc();
		while(!isdigit(ch)){
			if(ch=='-') f=-f;
			ch=gc();
		}
		while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=gc();
		return x*f;
	}
	inline void write(ll x){
		if(x<0) pc('-'),x=-x;
		if(x>9) write(x/10);
		pc(x%10+'0');
	}
}using namespace IO;
const int N=5e5+10;
int n,q,a[N],x[N],ans[N],sum[N];
PII pre[N],suf[N];
inline void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=1;i<=q;i++){
		int b=read(),pos=read(),tim=read();
		bool e=0,f=0,cl=0,cr=0;//0 right;1 left
		int r=lower_bound(x+1,x+1+n,pos)-x;
		int l=r-1,cnt=0;
		while(!e){
			if(cl&&cr) break;
			if(r>n&&f==0) break;
			if(l<1&&f==1) break; 
			cnt++;
			if(f==0){
				while(r<=n){
					if(abs(x[r]-pos)>tim){e=1;break;}
					tim-=abs(x[r]-pos),pos=x[r];
					if(a[r]<=b) cl=0,b+=a[r];
					else break;
					r++;
				}
				cr=1;
				if(r>n) e=1;
			}else{
				while(l>=1){
					if(abs(x[l]-pos)>tim){e=1;break;}
					tim-=abs(x[l]-pos),pos=x[l];
					if(a[l]<=b)	cr=0,b+=a[l];
					else break;
					l--;
				}
				cl=1;
				if(l<1) e=1;
			}
			f^=1;
		}
//		write(l),pc(' '),write(r),puts("");
		ans[i]=b;
	}
	for(int i=1;i<=q;i++) write(ans[i]),pc(' ');
	puts("");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _=read(),T=read();
	while(T--) solve();
	return 0;
}
