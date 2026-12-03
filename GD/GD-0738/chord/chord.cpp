#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<class T>
inline const void rd(T &x){
	ll f=1,k=0; char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) k=(k<<3)+(k<<1)+ch-'0',ch=getchar();
	x=k*f;
}
const ll INF=1e18;

ll ans;
void Chk(ll a,ll b,ll d){
	ll tmpa=((a/d)+1)*d-a,tmpb=(b/d+1)*d-b;
	if(tmpa==d) tmpa=0;
	if(tmpb==d) tmpb=0;
	if(tmpa==tmpb) ans=min(ans,(a+tmpa)/d*(b+tmpb));
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T; rd(C),rd(T);
	while(T--){
		ll a,b; rd(a),rd(b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a<b) swap(a,b);
		ll tmp=a-b; ans=INF;
		for(int i=1;1ll*i*i<=tmp;i++){
			if(tmp%i==0){
				Chk(a,b,i);
				if(tmp/i!=i) Chk(a,b,tmp/i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
