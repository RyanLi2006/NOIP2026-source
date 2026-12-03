#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

namespace FastIO{
	inline ll read(){
		ll s=0,f=1;char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-')f=-1;
			c=getchar();
		}while('0'<=c&&c<='9'){
			s=(s<<1)+(s<<3)+c-'0';
			c=getchar();
		}
		return s*f;
	}
}
using FastIO::read;


int cc,T;
const int N = 600600;
const ll inf = 0x3f3f3f3f3f3f3f3f;
ll n,q,a[N],x[N],prea[N],a2[N];
ll b,y,r,L,R,lnxt,rnxt,flg;

int tot;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cc=read(),T=read();
	x[0]=-inf;
	while(T--){
		tot++;
		n=read(),q=read();x[n+1]=inf;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
//		if(tot!=29){
//			cout<<n<<' '<<q<<'\n';
//			for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
//			for(int i=1;i<=n;i++)cout<<x[i]<<' ';cout<<'\n';
//		}
		for(int i=1;i<=q;i++){
			//cout<<"qs"<<i<<'\n';
			flg=0;
			b=read(),y=read(),r=read();
			lnxt=lower_bound(x,x+n+2,y)-x-1;
			if(lnxt>=n){
				if(i!=q)cout<<b<<' ';
				else cout<<b;
				continue;
			}
			rnxt=lnxt+1;
			while(1){
				//cout<<"now"<<lnxt<<' '<<rnxt<<'\n';
				while(r>=x[rnxt]-y&&rnxt<=n){
					
					r-=(x[rnxt]-y);
					y=x[rnxt];
					if(b>=a[rnxt]){
						b+=a[rnxt];
					}else break;
					if(rnxt==n){
						flg=1;
						if(i!=q)cout<<b<<' ';
						else cout<<b;
						break;
						
					}
					rnxt++;
				}if(flg)break;
				if(r<x[rnxt]-y){
					if(i!=q)cout<<b<<' ';
						else cout<<b;
					flg=1;
					break;
				}
				
				while(r>=y-x[lnxt]&&lnxt>=1){
					
					r-=(y-x[lnxt]);
					y=x[lnxt];
					if(b>=a[lnxt]){
						b+=a[lnxt];
					}else break;
					if(lnxt==1){
						flg=1;
						if(i!=q)cout<<b<<' ';
						else cout<<b;
						break;
						
					}
					lnxt--;
				}
				if(flg)break;
				if(r<y-x[lnxt]){
					if(i!=q)cout<<b<<' ';
						else cout<<b;
					flg=1;
					break;
				}
				
				if(b<a[lnxt]&&b<a[rnxt]){
					if(i!=q)cout<<b<<' ';
						else cout<<b;
					flg=1;
					break;
				}

			}
			
		}cout<<'\n';
	}
	
	
	
	return 0;
}
