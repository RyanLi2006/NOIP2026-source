#include<bits/stdc++.h>
using namespace std;
#define us unsigned
#define ll long long
#define pb push_back
#define il inline
#define For(i,a,b) for(ll i=(a);i<=(b);++i)
#define Rep(i,a,b) for(ll i=(a);i>=(b);--i)
inline ll read(){
	ll num=0;bool f=1;char c=getchar();
	while(c<'0' || c>'9'){if(c=='-')f=0;c=getchar();}
	while(c>='0' && c<='9')num=num*10+(c^48),c=getchar();
	return f?num:-num;
}
const ll N=1e6+5;
ll C,_,n,QQQ,a[N],x[N];
struct TeshuA{
	il void SOLVE(){
		ll dx[]={1,-1};//0/1 正/负 
		ll zhan=read(),idx=read(),t=read()+1,fx=0;
		vector<pair<ll,ll>> modify; 
		while(t--){
			ll i=0;
			if(!binary_search(x+1,x+1+n,idx))i=0;
			else i=lower_bound(x+1,x+1+n,idx)-x;
			if(a[i] && zhan>=a[i]){
				modify.pb({i,a[i]});
				zhan+=a[i],a[i]=0;
			}
			else if(a[i] && zhan<a[i]){
				fx^=1;
			}
			idx+=dx[fx];
		}
		for(pair<ll,ll> xx:modify)a[xx.first]=xx.second;
		printf("%lld ",zhan);
	}
	il void solve(){
		n=read(),QQQ=read();
		For(i,1,n)a[i]=read();
		For(i,1,n)x[i]=read();
		while(QQQ--)SOLVE();
		putchar('\n');
	}
}TESHUA;
struct TeshuC{
	ll sum[N],st[200005][20];
	il ll qry(ll l,ll r){
		ll lg=__lg(r-l+1);
		return max(st[l][lg],st[r-(1<<lg)+1][lg]);
	}
	il void SOLVE(ll op){
		ll zhan=read(),idx=read(),t=read();
		ll far=upper_bound(x+1,x+1+n,idx+t)-x-1;
		ll l=1,r=far,id=far+1;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(qry(1,mid)>zhan){
				id=mid,r=mid-1;
			}
			else l=mid+1;
		}
		printf("%lld",sum[id-1]+zhan);
		if(op)putchar(' ');
	}
	il void solve(){
		n=read(),QQQ=read();
		For(i,1,n)a[i]=read(),sum[i]=sum[i-1]+a[i];
		For(i,1,n)x[i]=read(),a[i]=st[i][0]=a[i]-sum[i-1];
		For(j,1,19){
			for(ll i=1;i+(1<<j)-1<=n;++i){
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
		while(QQQ--)SOLVE(QQQ);
		putchar('\n');				
	}
}TESHUC;
struct TeshuB{
	ll sum[N];
	il void SOLVE(ll op){
		ll zhan=read(),idx=read(),t=read(),fx=0,now=idx,L=n,R=1;
		//活着的怪物:[1,L] and [R,n]
		while(1){
			if(zhan>=30){
				if(!fx){
					ll id=upper_bound(x+1,x+1+n,now)-x;
					ll far=upper_bound(x+1,x+1+n,now+t)-x-1;
					//[id,far]
					if(far<=L)zhan+=sum[far]-sum[id-1];
					else if(id>=R)zhan+=sum[far]-sum[id-1];
					else{
						if(id<=L)zhan+=sum[L]-sum[id-1];
						if(far>=R)zhan+=sum[far]-sum[R-1]; 
					}
				}
				else{
					ll id=lower_bound(x+1,x+1+n,now)-x-1;
					ll far=lower_bound(x+1,x+1+n,now-t)-x-1;
					//[id,far]
					if(far<=L)zhan+=sum[far]-sum[id-1];
					else if(id>=R)zhan+=sum[far]-sum[id-1];
					else{
						if(id<=L)zhan+=sum[L]-sum[id-1];
						if(far>=R)zhan+=sum[far]-sum[R-1]; 
					}
				}
				printf("%lld",zhan);
				if(op)putchar(' ');
				return;			
			}
			if(!fx){
				ll nx=0;
				if(L && x[L]>now)nx=upper_bound(x+1,x+1+L,now)-x;
				else if(R<=n && x[n]>now)nx=upper_bound(x+R,x+1+n,now)-x;
				else{
					printf("%lld",zhan);
					if(op)putchar(' ');
					return;					
				}
				if(nx>n || x[nx]-now>t){
					printf("%lld",zhan);
					if(op)putchar(' ');
					return;
				}
				if(zhan>=a[nx]){
					R=max(R,nx+1);
					zhan+=a[nx];
					t-=x[nx]-now;
					now=x[nx];
				}
				else{
					fx^=1;
					t-=x[nx]-now;
					now=x[nx];
				}
			}
			else{
				ll nx=0;
				if(R<n && x[R]<now)now=lower_bound(x+R,x+1+n,now)-x-1;
				else if(L && x[1]<now)now=lower_bound(x+1,x+1+L,now)-x-1;
				else{
					printf("%lld",zhan);
					if(op)putchar(' ');
					return;					
				}
				if(nx<1 || now-x[nx]>t){
					printf("%lld",zhan);
					if(op)putchar(' ');
					return;
				}
				if(zhan>=a[nx]){
					zhan+=a[nx];
					L=min(L,nx-1);
					t-=now-x[nx];
					now=x[nx];
				}
				else{
					fx^=1;
					t-=now-x[nx];
					now=x[nx];
				}
			}
		} 
	}
	il void solve(){
		n=read(),QQQ=read();
		For(i,1,n)a[i]=read(),sum[i]=sum[i-1]+a[i];
		For(i,1,n)x[i]=read();
		while(QQQ--)SOLVE(QQQ);
		putchar('\n');		
	}
}TESHUB; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),_=read();
	if(!C){
		while(_--)TESHUC.solve();
		return 0;
	}
	if(C==1 || C==2 || C==4 || C==5 || C==6){
		while(_--)TESHUA.solve();
		return 0;
	}
	if(C==3 || C==10 || C==11 || C==12){
		while(_--)TESHUB.solve();
		return 0;
	}
	if(C>=15 && C<=17){
		while(_--)TESHUC.solve();
		return 0;
	}
	return 0;
}

