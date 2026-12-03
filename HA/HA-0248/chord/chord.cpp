#include<bits/stdc++.h>
#define siz(_) ((int)_.size())
#define pb emplace back
#define mk make_pair
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	return x*f;
}
// const int N=;
int n;
inline ll chk(ll x,ll a,ll b){
	ll y=(x-(a%x))%x;
	a+=y;b+=y;
	return a*b/x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int Cid=read(),T=read();
	while(T--){
		int a=read(),b=read();
		int x=abs(a-b);
		if(x==0){
			printf("%d\n",a);
			continue;
		}
		ll ans=(ll)a*b;
		for(int i=1;i*i<=x;i++){
			if(x%i) continue;
			ans=min(ans,chk(i,a,b));
			ans=min(ans,chk(x/i,a,b));
		}
		printf("%lld\n",ans);
	}
	return 0;
}