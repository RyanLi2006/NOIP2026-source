#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5,INF=1e18;
ll C,T;
ll n,q;
ll a[N+5],S[N+5];
ll x[N+5];
ll val[N+5];
ll LG[N+5];
ll st[N+5][20],st1[N+5][20];
ll qry(ll l,ll r){
	if(l>r) return -INF;
	ll k=LG[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
ll qry1(ll l,ll r){
	if(l>r) return -INF;
	ll k=LG[r-l+1];
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
ll calcr(ll y,ll rr){
	ll l=1,r=n,pos=-1;
	while(l<=r){
		ll mid=(l+r)>>1;
//		cout<<mid<<"ooooo"<<x[mid]-y<<" "<<rr<<endl;
		if(x[mid]-y<=rr){
			l=mid+1;
			pos=mid;
		}
		else r=mid-1;
	}
//	cout<<pos<<"ooooooo";
	return pos;
}
ll calcl(ll y){
	ll l=1,r=n,pos=-1;
	while(l<=r){
		ll mid=(l+r)>>1;
//		cout<<mid<<"ooooo\n";
		if(x[mid]>y){
			r=mid-1;
			pos=mid;
		}
		else l=mid+1;
	}
	return pos;
}
ll calcl1(ll y,ll rr){
	ll l=1,r=n,pos=-1;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(y-x[mid]<=rr){
			r=mid-1;
			pos=mid;
		}
		else l=mid+1;
	}
	return pos;
}
ll calcr1(ll y){
	ll l=1,r=n,pos=-1;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(x[mid]<y){
			l=mid+1;
			pos=mid;
		}
		else r=mid-1;
	}
	return pos;
}
ll UN(ll y){
	ll l=1,r=n,pos=-1;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(x[mid]<y){
			l=mid+1;
			pos=mid;
		}
		else r=mid-1;
	}
	return pos;
}
void bck(ll &b,ll &y,ll &rr,ll &nxtl,ll &nxtr){
	ll L=calcl(y),R=calcr(y,rr);
//	cout<<L<<" "<<R<<endl;
//	return;
	L=max(L,nxtr);
	ll l=L,r=R,pos=-1;
//	cout<<L<<'o'<<R<<endl;
//	cout<<b<<' '<<a[L]<<endl;
//	calcr(y,rr);
	if(L>R){
		y=-INF;
		return;
	}
	if(b<a[L]){
//		cout<<'#';
		rr-=(x[L]-y)*2;
		return;
	}
	if(R==n && b>=qry(L,R)){
		y=x[n]+1;
		b+=S[R]-S[L-1];
//		cout<<"oooo\n";
		return;
	}
//	cout<<"oooo\n";
	while(l<=r){
		ll mid=(l+r)>>1;
//		cout<<mid<<" "<<b-S[L-1]<<" "<<qry(L,mid-1)<<endl;
		if(b+S[L-1]>=qry(L,mid-1)){
			l=mid+1;
			pos=mid;
		}
		else r=mid-1;
	}
//	cout<<pos<<"oooo\n";
	b+=S[pos]-S[L-1];
	rr-=2*(x[pos]-y);
	nxtr=pos+1;
	return;
}
void frt(ll &b,ll &y,ll &rr,ll &nxtl,ll &nxtr){
	ll L=calcl1(y,rr),R=calcr1(y);
	R=min(R,nxtl);
	ll l=L,r=R,pos=-1;
//	cout<<L<<' '<<R<<endl;
//	return;
	if(L>R){
		y=-INF;
		return;
	}
	if(b<a[R]){
		rr-=(y-x[R])*2;
		return;
	}
	if(L==1 && b>=qry1(L,R)){
		y=x[1]-1;
		b+=S[R]-S[L-1];
		return;
	}
//	cout<<L<<' '<<R<<endl;
//	return;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(b+S[r]>=qry1(mid+1,R)){
			r=mid-1;
			pos=mid;
		}
		else l=mid+1;
	}
//	cout<<pos<<"oooooo"<<endl;
	b+=S[R]-S[pos-1];
	rr-=2*(y-x[pos]);
	nxtl=pos-1;
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	LG[1]=0;
	for(ll i=2;i<=N;i++) LG[i]=LG[i>>1]+1;
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			S[i]=S[i-1]+a[i];
			val[i]=a[i+1]-S[i];
			st[i][0]=val[i];
			st1[i][0]=S[i-1]+a[i-1];
		}
		for(ll j=1;j<=19;j++){
			for(ll i=1;i+(1<<j)-1<=n;j++){
				ll mid=i+(1<<(j-1));
				st[i][j]=max(st[i][j-1],st[mid][j-1]);
				st1[i][j]=max(st1[i][j-1],st1[mid][j-1]);
			}
		}
		for(ll i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			bool op=0;
			ll un=UN(y),nxtl=0,nxtr=0;
			if(un==-1){
				nxtl=0,nxtr=1;
			}
			else{
				nxtl=un,nxtr=un+1;
			}
//			cout<<x[un]<<' '<<y<<endl;
//			cout<<x[un]<<'o'<<y<<' '<<nxtl<<" "<<nxtr;
//			return 0;
			if(nxtl>=1 && nxtr<=n && a[nxtl]>b && a[nxtr]>b){
				printf("%lld ",b);
				continue;
			}
			else if(nxtr>=n+1 && nxtl>=1 && a[nxtl]>b){
				printf("%lld ",b);
				continue;
			}
			else if(nxtl<=0 && nxtr<=n && a[nxtr]>b){
				printf("%lld ",b);
				continue;
			}
			while(r>0 && y!=-INF){
//				cout<<b<<' '<<y<<' '<<r<<endl;
				if(!op){
					if(nxtr>=n+1){
						break;
					}
					bck(b,y,r,nxtl,nxtr);
//					cout<<y<<"oooooo\n";
					if(y==x[n]+1){
						break;
					}
				}
				else{
					if(nxtl<=0){
						break;
					}
					frt(b,y,r,nxtl,nxtr);
					if(y==x[1]-1){
						break;
					}
				}
				op^=1;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
6 1
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6

7 -3 7
7 -3 8
6 -3 1000
7 -3 1000
8 -3 1000
*/
