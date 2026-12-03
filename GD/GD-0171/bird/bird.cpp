#include<cstdio>
#include<vector>
#include<algorithm>
#include<cmath>
#include<iostream>
#include<cstring>
#include<array>
#include<set>
#include<queue>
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
const ll mod=1e9+7;
ll fpow(ll x,ll y){
	x%=mod;
	ll res=1;
	while(y){
		if(y&1) res=res*x%mod;
		y>>=1;x=x*x%mod;
	}
	return res;
}
void solve_1_to_2(int n,ll p,std::vector<int>&a){
	std::set<std::vector<int>>vis;
	vis.insert(a);
	std::queue<std::vector<int>>q;
	q.push(a);
	ll ans=0;
	while(!q.empty()){
		std::vector<int>now=q.front();
		q.pop();
		for(int left=1;left<=n;left++){
			for(int right=left;right<=n;right++){
				for(int pos=left;pos<=right;pos++){
					std::vector<int>nxt=now;
					for(int i=left;i<=right;i++)
						nxt[i]=pos;
					if(vis.count(nxt)) continue;
					q.push(nxt);
					vis.insert(nxt);
				}
			}
		}
	}
	for(std::vector<int>now:vis){
		int cnt=0;
		for(int i=1;i<=n;i++)
			cnt+=now[i];
		ans+=fpow(p,cnt);
		ans%=mod;
	}
	printf("%lld\n",ans);
	return;
}
void solve(int c){
	int n;ll p;
	scanf("%d%lld",&n,&p);
	std::vector<int>a(n+3,0);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	if(n<=6){
		solve_1_to_2(n,p,a);
		return;
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c;
	scanf("%d",&c);
	int T=1;
	scanf("%d",&T);
	while(T--) solve(c);
	return 0;
}
