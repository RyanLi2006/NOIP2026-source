#include<iostream>
#include<cstdio>
#include<queue>
#define ll long long
using namespace std;
ll lx,T,qz[500005],xg[500005],sg[500005]
,x[500005],a[500005],n,Q,q[500005],qt,qw,bb,rr,ri,li;
void zhiz(ll fx){
	if(fx==1){
		while(ri<=n&&a[ri]<=bb){
			bb+=a[ri];
			ll yur=ri;
			ri=xg[ri];
			if(x[ri]-x[yur]>rr){
				ll l=yur+1,r=ri-1,aw=yur,nd=rr+x[yur];
				while(l<=r){
					ll mid=(l+r)>>1;
					if(x[mid]<=nd){
						aw=mid;
						l=mid+1;
					}
					else {
						r=mid-1;
					}
				}
				rr=0;
				bb+=qz[aw]-qz[yur];
				return;
			}
			rr-=(x[ri]-x[yur]);
			bb+=(qz[ri-1]-qz[yur]);
			if(ri>n)break;
		}
		if(ri==n+1){
			rr=0;
			return;
		}
	}
	else{
		while(li>=1&&a[li]<=bb){
			bb+=a[li];
			ll yul=li;
			li=sg[li];
			if(x[yul]-x[li]>rr){
				ll l=li+1,r=yul-1,aw=yul,nd=x[yul]-rr;
				while(l<=r){
					ll mid=(l+r)>>1;
					if(x[mid]>=nd){
						aw=mid;
						r=mid-1;
					}
					else {
						l=mid+1;
					}
				}
				rr=0;
				bb+=qz[yul-1]-qz[aw-1];
				return;
			}
			rr-=(x[yul]-x[li]);
			bb+=qz[yul-1]-qz[li];
			if(li<1)break;
		}
		
		if(li==0){
			rr=0;
			return;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll ddd=0;
	scanf("%lld%lld",&lx,&T);
	while(T--){
		scanf("%lld%lld",&n,&Q);
		ddd++;
//		cout<<ddd<<endl;
		qt=1,qw=0;
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			qz[i]=qz[i-1]+a[i];
			ll l=qt,r=qw,aw=0;
//			cout<<i<<endl;
			while(l<=r){
				ll mid=(l+r)>>1;
				if(a[q[mid]]>(a[i]<<1)){
					l=mid+1;
					aw=q[mid];
				}
				else r=mid-1;
			}
			sg[i]=aw;
			while(qt<=qw){
				if(a[q[qw]]<=a[i]){
					qw--;
				}
				else break;
			}
			q[++qw]=i;
		}
		for(ll i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
//		if(ddd==163){
//			cout<<n<<' '<<Q<<endl;
//			for(ll i=1;i<=n;i++){
//				cout<<a[i]<<' ';
//			}
//			cout<<endl;
//			for(ll i=1;i<=n;i++){
//				cout<<x[i]<<' ';
//			}
//			cout<<endl;
//		}
		x[n+1]=x[n]+1;
		x[0]=x[1]-1;
		qw=0,qt=1;
		for(ll i=n;i>=1;i--){
			ll l=qt,r=qw,aw=n+1;
			while(l<=r){
				ll mid=(l+r)>>1;
//				cout<<q[mid]<<":"<<endl;
				if(a[q[mid]]>(a[i]<<1)){
					l=mid+1;
					aw=q[mid];
				}
				else r=mid-1;
			}
			xg[i]=aw;
//			cout<<i<<' '<<aw<<endl;
//			for(ll i=qt;i<=qw;i++){
//				cout<<q[i]<<endl;
//			}
			while(qt<=qw){
				if(a[q[qw]]<=a[i]){
					qw--;
				}
				else break;
			}
			q[++qw]=i;
		}
		ll yy;
		while(Q--){
			scanf("%lld%lld%lld",&bb,&yy,&rr);
//			if(ddd==163)cout<<bb<<' '<<yy<<' '<<rr<<endl;
//			cout<<Q<<"ans|:"<<endl;
//			cout<<bb<<' '<<yy<<' '<<rr<<endl;
			ri=n+1;
			ll l=1,r=n;
			while(l<=r){
				ll mid=(l+r)>>1;
				if(x[mid]>yy){
					ri=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
			li=0;
			l=1,r=n;
			while(l<=r){
				ll mid=(l+r)>>1;
				if(x[mid]<yy){
					li=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
//			cout<<bb<<endl;
			if(a[ri]>bb&&a[li]>bb){
				printf("%lld ",bb);
				continue;
			}
			if(x[ri]-yy>rr){
				printf("%lld ",bb);
				continue;
			}
			rr-=(x[ri]-yy);
//			cout<<bb<<' '<<li<<' '<<ri<<endl;
			zhiz(1);
//			cout<<rr<<endl;
			ll df=0;
			while(rr){
//				cout<<bb<<' '<<rr<<' '<<li<<' '<<ri<<endl;
				if(df==1){
					if(rr<x[ri]-x[li]){
						break;
					}
					else{
						rr-=x[ri]-x[li];
						if(a[ri]>bb)break;
						zhiz(1);
						df=0;
					}
				}
				else {
					if(rr<x[ri]-x[li]){
						break;
					}
					else{
						rr-=x[ri]-x[li];
						if(a[li]>bb)break;
						zhiz(0);
						df=1;
					}
				}
			}
			printf("%lld ",bb);
		}
		puts("");
	}
	return 0;
}
/*
0 1
6 1
3 12 1 29 4 30 
-84681720 -84681717 -84681714 -84681711 -84681708 -84681705 
7 -84681721 72932142783081

*/
