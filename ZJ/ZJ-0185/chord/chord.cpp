#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
void read(LL& x){
	char c; bool f=0;
	while((c=getchar())<48) f|=(c==45); x=c-48;
	while((c=getchar())>47) x=(x<<3)+(x<<1)+c-48;
	x=(f ? -x : x);
}
LL mgd(LL x,LL y){
	if(x%y==0) return y;
	else return mgd(y,x%y);
}
void solve(){
	LL a,b; read(a),read(b);
	if(a>b) swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	} LL p=b-a; LL ans=1ll*a*b/mgd(a,b);
	for(LL i=1;i*i<=p;i++){
		if(p%i==0){
			LL ai=1ll*(a+i-1)/i*i,bi=ai-a+b;
			ans=min(ans,ai*bi/mgd(ai,bi));
			LL k=p/i;
			ai=1ll*(a+k-1)/k*k,bi=ai-a+b;
			ans=min(ans,ai*bi/mgd(ai,bi));
			// LL ai=p/i,bi=b+ai-a; cout<<"rep::"<<ai<<' '<<bi<<endl;
			// if(ai>=a) ans=min(ans,ai*bi/mgd(ai,bi)),cout<<"rep::"<<ai<<' '<<bi<<' '<<ai*bi/mgd(ai,bi)<<endl;
			// ai=i,bi=b+ai-a; cout<<"rep::"<<ai<<' '<<bi<<endl;
			// if(ai>=a) ans=min(ans,ai*bi/mgd(ai,bi)),cout<<"rep::"<<ai<<' '<<bi<<' '<<ai*bi/mgd(ai,bi)<<endl;
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	LL c,t; read(c),read(t);
	while(t--) solve();
	return 0;
}