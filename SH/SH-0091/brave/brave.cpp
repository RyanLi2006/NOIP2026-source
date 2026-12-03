#include<bits/stdc++.h>
#define N 500002
#define INF 1e18
#define Le 21
using namespace std;
typedef long long ll;
//bool be;
ll n,nQ,a[N],x[N],mnn,mx,L,lg[N],p[Le];
__int128 s[N],hs[N],mn[N][Le],mnh[N][Le];
//bool ed;
ll read(){
	ll x=0,t=1; char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') t=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return x*t;
}
__int128 readI(){
	__int128 x=0; char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while('0'<=ch&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return x;
}
void write(__int128 x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	ll buf[21],tot=0;
	while(x){
		buf[++tot]=x%10;
		x/=10;
	}
	if(tot==0) putchar('0');
	else
		for(ll i=tot;i>=1;i--) putchar('0'+buf[i]);
}
void input(){
	mnn=INF; mx=-INF;
	n=read(); nQ=read();
	for(ll i=1;i<=n;i++) a[i]=read();
	for(ll i=1;i<=n;i++) x[i]=read(),mnn=min(mnn,x[i]),mx=max(mx,x[i]);
}
__int128 query(ll l,ll r){
	ll len=r-l+1,lgg=lg[len];
	return min(mn[l][lgg],mn[r-p[lgg]+1][lgg]);
}
__int128 queryH(ll l,ll r){
	ll len=r-l+1,lgg=lg[len];
//	printf("queryH [%lld,%lld] %lld ",l,r,lgg);
//	write(mnh[l][lgg]); putchar(' ');
//	write(mnh[r-p[lgg]+1][lgg]); putchar('\n');
	return min(mnh[l][lgg],mnh[r-p[lgg]+1][lgg]);
}
void solveBF(){
	a[0]=0; x[0]=mnn-1;
	a[n+1]=0; x[n+1]=mx+1;
	s[0]=hs[n+1]=0;
	for(ll i=1;i<=n+1;i++) s[i]=s[i-1]+a[i],mn[i][0]=s[i-1]-a[i];
	for(ll i=n;i>=0;i--) hs[i]=hs[i+1]+a[i],mnh[i][0]=hs[i+1]-a[i];
//	for(ll i=1;i<=n;i++){
//		write(s[i]); putchar(' ');
//		write(hs[i]); putchar(' ');
//		write(h[i]); putchar(' ');
//		write(hh[i]); putchar('\n');
//	}
	L=lg[n]+1;
	for(ll i=1;i<=L;i++)
		for(ll u=1;u<=n;u++){
			if(u+p[i-1]>n) mn[u][i]=mn[u][i-1];
			else mn[u][i]=min(mn[u][i-1],mn[u+p[i-1]][i-1]);
			if(u+p[i-1]>n) mnh[u][i]=mnh[u][i-1];
			else mnh[u][i]=min(mnh[u][i-1],mnh[u+p[i-1]][i-1]);
		}
	for(ll i=1;i<=nQ;i++){
		if(i!=1) putchar(' '); 
		__int128 b;
		ll y,t,typ=1,l,r;
		b=readI(); y=read(); t=read();
		ll id=upper_bound(x+1,x+n+1,y)-x;
//		printf("%lld %lld %lld\n",id,y,x[id]);
		if(id==n+1){
			write(b);
//					putchar('\n');
			continue;
		}
		if(a[id]<=b){
			t+=y-x[id-1];
			y=x[id-1]; l=id; r=id-1;
			typ=1;
		}else if(x[id]-y>=t){
			write(b);
//					putchar('\n');
			continue;
		}else{
			t-=x[id]-y;
			y=x[id]; l=id; r=id-1;
			typ=-1;
		}
//		printf("%lld %lld %lld ",l,r,t);
//		write(b); putchar('\n');
		while(t>0){
			if(typ==1){
				ll val=s[r]-b;
				ll ql=r+1,qr=n,res=n+1;
				while(ql<=qr){
					ll mid=(ql+qr)/2;
					if(query(r+1,mid)<val){
						res=mid;
						qr=mid-1;
					}else ql=mid+1;
				}
				ll lim=upper_bound(x+1,x+n+1,y+t)-x;
//				printf("%lld %lld\n",lim,res);
				if(lim<=res){
					write(b+s[lim-1]-s[r]);
//					putchar('\n');
					break;
				}
				if(res==r+1){
					write(b);
//					putchar('\n');
					break;
				}
				typ=-1; b+=s[res-1]-s[r];
				t-=x[res]-x[r]+x[res]-x[l];
				r=res-1; y=x[l];
			}else{
				ll val=hs[l]-b;
				ll ql=1,qr=l-1,res=0;
				while(ql<=qr){
					ll mid=(ql+qr)/2;
//					printf("[%lld,%lld] %lld ",mid,l-1,val);
//					write(queryH(mid,l-1)); putchar('\n');
					if(queryH(mid,l-1)<val){
						res=mid;
						ql=mid+1;
					}else qr=mid-1;
				}
				ll lim=lower_bound(x+1,x+n+1,y-t)-x-1;
//				printf("%lld %lld\n",lim,res);
				if(lim>=res){
					write(b+hs[lim+1]-hs[l]);
//					putchar('\n');
					break;
				}
				if(res==l-1){
					write(b);
//					putchar('\n');
					break;
				}
				typ=1; b+=hs[res+1]-hs[l];
				t-=x[l]-x[res]+x[r]-x[res];
				l=res+1; y=x[r];
			}
//		printf("%lld %lld %lld ",l,r,t);
//		write(b); putchar('\n');
		}
		if(t<=0) write(b);//,putchar('\n');
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[1]=0;
	for(ll i=2;i<N;i++) lg[i]=lg[i>>1]+1;
	p[0]=1;
	for(ll i=1;i<=lg[N-1]+1;i++) p[i]=p[i-1]*2;
	ll T=1,c;
	c=read(); T=read();
	for(ll t=1;t<=T;t++){
		input();
		solveBF();
	}
//	cerr<<clock()*1./CLOCKS_PER_SEC;//<<endl<<(&ed-&be)*1./1024./1024.;
	return 0;
}

