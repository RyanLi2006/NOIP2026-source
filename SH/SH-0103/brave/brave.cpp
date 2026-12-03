#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll xx[500010],xp[500010];
void solve1(){ //BF
	ll n,q;
	scanf("%lld%lld",&n,&q);
	for(ll i=1;i<=n;++i)	scanf("%lld",&xx[i]);
	for(ll i=1;i<=n;++i)	scanf("%lld",&xp[i]);
	while(q--){
		ll B,Y,R,D=1;
		scanf("%lld%lld%lld",&B,&Y,&R);
		ll l=1,r=n;
		while(l<=r){
			ll mid=(l+r)/2;
			if(xp[mid]>Y)	r=mid-1;
			else	l=mid+1;
		}
		ll lb=min(l,r),rb=max(l,r);
		while(R>=0){
			if(D==-1&&lb==0)	break;
			if(D==1&&rb==n+1)	break;
			if(xx[lb]>B&&xx[rb]>B)	break;
			ll nxt;
			if(D==-1)	nxt=lb;
			else	nxt=rb;
			if(abs(xp[nxt]-Y)>R)	break;
			else{
				R-=abs(xp[nxt]-Y); Y=xp[nxt];
				if(xx[nxt]>B)	D=-D;
				else{
					B+=xx[nxt];
					if(D==-1)	lb--;
					else	rb++;
				}
			}
		}
		printf("%lld ",B);
	}
	puts("");
}
ll S[500010],BB[500010];
void solveB(){ //BFB
	ll n,q;
	scanf("%lld%lld",&n,&q);
	ll mx=0;
	for(ll i=1;i<=n;++i)	scanf("%lld",&xx[i]),S[i]=S[i-1]+xx[i],mx=max(mx,xx[i]); 
	for(ll i=1;i<=n;++i)	scanf("%lld",&xp[i]);
	while(q--){
		ll B,Y,R,D=1;
		scanf("%lld%lld%lld",&B,&Y,&R);
		ll l=1,r=n;
		while(l<=r){
			ll mid=(l+r)/2;
			if(xp[mid]>Y)	r=mid-1;
			else	l=mid+1;
		}
		ll lb=min(l,r),rb=max(l,r);
		while(B<=mx){
			if(D==-1&&lb==0)	break;
			if(D==1&&rb==n+1)	break;
			if(xx[lb]>B&&xx[rb]>B)	break;
			ll nxt;
			if(D==-1)	nxt=lb;
			else	nxt=rb;
			if(abs(xp[nxt]-Y)>R){
				R-=abs(xp[nxt]-Y);
				break;
			}
			else{
				R-=abs(xp[nxt]-Y); Y=xp[nxt];
				if(xx[nxt]>B)	D=-D;
				else{
					B+=xx[nxt];
					if(D==-1)	lb--;
					else	rb++;
				}
			}
		}
		if(R>=0&&!(D==-1&&lb==0)&&!(D==1&&rb==n+1)&&!(xx[lb]>B&&xx[rb]>B)){
			ll nxt;
			if(D==-1){
				nxt=lb;
				rb=lb; lb=1;
				while(lb<=rb){
					ll mid=(lb+rb)/2;
					if(abs(Y-xp[mid])>R)	lb=mid+1;
					else	rb=mid-1;
				}
				if(abs(Y-xp[lb])>R)	swap(lb,rb);
				if(lb==0)	lb=rb;
				B+=S[nxt]-S[lb-1];
			}
			else{
				nxt=rb;
				lb=rb; rb=n;
				while(lb<=rb){
					ll mid=(lb+rb)/2;
					if(abs(Y-xp[mid])>R)	rb=mid-1;
					else	lb=mid+1;
				}
				if(abs(Y-xp[lb])>R)	swap(lb,rb);
				if(lb==n+1)	lb=rb;
				B+=S[lb]-S[nxt-1];	
			}
		}
		printf("%lld ",B);
	}
	puts("");
}
struct F{
	ll VL,PT;
};
F bg[500010];
bool cmp(F a,F b){
	return a.VL>b.VL;
}
struct G{
	ll AS,BD;
};
G cg[500010];
void solveC(){
	ll n,q;
	scanf("%lld%lld",&n,&q);
	for(ll i=1;i<=n;++i)	scanf("%lld",&xx[i]),S[i]=S[i-1]+xx[i],BB[i]=xx[i]-S[i-1];
	for(ll i=1;i<=n;++i)	scanf("%lld",&xp[i]);
	for(ll i=1;i<=n;++i)
		if(BB[i]>=0)
			bg[i].VL=BB[i],bg[i].PT=i;
	sort(bg+1,bg+n+1,cmp);
	ll mn=n+1; xp[n+1]=xp[n];
	for(ll i=1;i<=n;++i){
		cg[i].AS=bg[i].VL;
		cg[i].BD=mn;
		mn=min(mn,bg[i].PT);
	}
	while(q--){
		ll B,Y,R;
		scanf("%lld%lld%lld",&B,&Y,&R);
		ll l=1,r=n,ct;
		while(l<=r){
			ll mid=(l+r)/2;
			if(cg[mid].AS>B)	l=mid+1;
			else	r=mid-1;	
		}
		if(cg[l].AS<=B)	swap(l,r);
		ct=cg[r].BD;
		if(abs(Y-xp[ct])<=R)	printf("%lld ",B+S[ct-1]);
		else{
			l=1; r=ct;
			while(l<=r){
				ll mid=(l+r)/2;
				if(abs(Y-xp[mid])<=R)	l=mid+1;
				else	r=mid-1;
			}
			if(abs(Y-xp[l])>R)	swap(l,r);
			printf("%lld ",B+S[l]);
		}
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		if(c<=9)	solve1();
		else if(c>=15&&c<=17)	solveC();	
		else if(c>=10&&c<=12)	solveB();
		else	solveB(); 
	}
}
