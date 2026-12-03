#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef double db;
const int N=5e5+5,mod=998244353;
const ll inf=1LL<<60;

inline int read(){
	int w=1,s=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return w*s;
}

int c,T,a,b;
ll ans;

inline ll get_ans(int mul,int cur){
	int num=(a-1)/mul+1;
	int fa=num*mul,fb=fa;
	if(a>b) fb-=cur;
	else fb+=cur;
	ll Lcm=1LL*fa*fb/__gcd(fa,fb);
	return Lcm;
}

inline void solve(){
	scanf("%d%d",&a,&b);
	if(a==b){
		printf("%d\n",a);
		return;
	}
	int cur=abs(a-b);
	ans=inf;
	for(int i=1;i*i<=cur;i++){
		if(cur%i==0){
			ans=min(ans,get_ans(i,cur));
			ans=min(ans,get_ans(cur/i,cur)); 
		}
	}
	printf("%lld\n",ans);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	} 
} 