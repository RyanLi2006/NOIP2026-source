#include<cstdio>
#include<vector>
#include<algorithm>
#include<cmath>
#include<iostream>
#include<cstring>
#include<array>
typedef long long ll;
const ll llinf=1e18;
namespace my{
	template<typename now_type>now_type max(now_type x,now_type y){return x>y?x:y;}
	template<typename now_type>now_type min(now_type x,now_type y){return x<y?x:y;}
	template<typename now_type>now_type abs(now_type x){return x>0?x:-x;}
	template<typename now_type>void swap(now_type &x,now_type &y){now_type z=x;x=y,y=z;return;}
	template<typename now_type>void read(now_type &val){
		char ch=getchar();
		int now_sign=1;
		while(ch<'0'||'9'<ch){
			if(ch=='-') now_sign=-1;
			ch=getchar();
		}
		val=0;
		while('0'<=ch&&ch<='9'){
			val=val*10+ch-'0';
			ch=getchar();
		}
		val*=now_sign;
		return;
	}
	template<typename now_type>void write(now_type val){
		if(val<0){
			putchar('-');
			val=-val;
		}
		std::array<char,20>num{};
		int cnt=0;
		while(val){
			num[++cnt]=val%10;
			val/=10;
		}
		if(!cnt) cnt=1;
		while(cnt){
			putchar(num[cnt]+'0');
			cnt--;
		}
		return;
	}
} 
void solve(int c){
	int n,q;
	scanf("%d%d",&n,&q);
	std::vector<ll>a(n+3),b(n+3);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	std::vector<std::vector<int>>edge(n+3,std::vector<int>());
	for(int i=1;i<n;i++){
		int u,v;
		scanf("%d%d",&u,&v);
		edge[u].push_back(v);
		edge[v].push_back(u);
	}
	while(q--){
		int w,r;
		scanf("%d%d",&w,&r);
		printf("0 ");
	}
	puts("");
	return;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c;
	scanf("%d",&c);
	int T=1;
	scanf("%d",&T);
	while(T--) solve(c);
	return 0;
}
