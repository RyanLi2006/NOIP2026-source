#include<cstdio>
#include<algorithm>
typedef long long ll;
const ll N=2e6+5,INF=1e9+7;
ll C,T;
ll n,q;
ll a[N],s[N],X[N];
ll sum(ll l,ll r){
	return s[r]-s[l-1];
}ll tmp;
ll nxt(ll x,ll &d,ll val=1){
// 从坐标 x 开始，向后找，在计算坐标恰好为 x 的怪物的贡献后，怪物攻击力之和首次达到 val 时到达的怪物  
	if(x>X[n]) return d=n+1;
	ll l=1,r=n; // 找到 x 后的首个怪物 
	while(l<r){
		ll mid=(l+r)>>1;
		if(X[mid]>=x) r=mid;
		else l=mid+1;
	}d=l;
	if(val<=a[d]) return d;	
	if(sum(d,n)<val) return n+1;
	l=d,r=n;
	while(l<r){
		ll mid=(l+r)>>1;
		if(sum(d,mid)>=val) r=mid;
		else l=mid+1;
	}return l;
}ll pre(ll x,ll &d,ll val=1){
	if(x<X[1]) return d=0;
	ll l=1,r=n;
	while(l<r){
		ll mid=(l+r+1)>>1;
		if(X[mid]>x) r=mid-1;
		else l=mid;
	}d=l;
	if(val<=a[d]) return d;
	if(sum(1,d)<val) return 0;
	l=1,r=d;
	while(l<r){
		ll mid=(l+r+1)>>1;
		if(sum(mid,d)<val) r=mid-1;
		else l=mid;
	}return l;
}//int ntt=0;
void fast(ll &x){
	x=0;
	char c=getchar(),tp='+';
	while(c<'0'||c>'9') tp=c,c=getchar();
	while(c>='0'&&c<='9') x=(x*10)+(c^'0'),c=getchar();
	if(tp=='-') x=-x;
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	fast(C),fast(T);
	while(T--){
//		++ntt;
		fast(n),fast(q);
		for(ll i=1;i<=n;++i){
			fast(a[i]);
			s[i]=s[i-1]+a[i];
		}for(ll i=1;i<=n;++i){
			fast(X[i]);
		}X[0]=-INF,X[n+1]=INF;
		
//		if(ntt==8199){
//			printf("%lld %lld\n", n, q);
//			for(int i=1;i<=n;++i){
//				printf("%lld ", a[i]);
//			}puts("");
//			for(int i=1;i<=n;++i){
//				printf("%lld ", X[i]);
//			}puts("");
//		}
		
		for(ll i=1,b,ly,ry,lst,t;i<=q;++i){
			fast(b),fast(ly),fast(t);
//			scanf("%lld%lld%lld", &b, &ly, &t);
			
//			if(ntt==8199) printf("%lld %lld %lld\n", b, ly, t);
			
			lst=ry=ly;
			char tp=1,ret=0;
			while(ret<=2){
				if(tp==1){ // right
					if(ry>X[n]) break; // 打完了 
					ll fg=0; // first get
					ll g=std::min(nxt(ry,fg,b),pre(lst+t,tmp)); // 从战力限制 与 距离限制 中取较小值
					if(X[tmp]<ry) break; // 到达不了右端点，时间不够用 
					// 注意距离限制从左端点开始取
					if(b+sum(fg,g)<2*a[g]){ // 打不过 
						b+=sum(fg,g)-a[g];
						t-=X[g]-lst;
						tp=0,lst=ry=X[g];
						ret+=!(sum(fg,g)-a[g]);
					}else{ // 打过了 
						b+=sum(fg,g);
						t-=X[g]-lst+1;
						lst=ry=X[g]+1;
						ret=0;
					}
				}else{ // left
					if(ly<X[0]) break; // 打完了 
					ll fg=0; // first get
					ll g=std::max(pre(ly,fg,b),nxt(lst-t,tmp)); // 从战力限制 与 距离限制 中取较小值 
					if(X[tmp]>ly) break; // 到达不了左端点，时间不够用 
					// 注意距离限制从右端点开始取
//					printf("to:[%lld] += %lld %lld %lld\n", g, sum(g,fg), sum(fg-1,fg), ly);
					if(b+sum(g,fg)<2*a[g]){ // 打不过 
						b+=sum(g,fg)-a[g];
						t-=lst-X[g];
						tp=1,lst=ly=X[g];
						ret+=!(sum(g,fg)-a[g]);
					}else{ // 打过了 
						b+=sum(g,fg);
						t-=lst-X[g]+1;
						lst=ly=X[g]-1;
						ret=0;
					}
				} // printf("(%lld,%lld)[%lld]<%lld> {%d}\n", ly, ry, b, t, (int ) ret);
			}printf("%lld%c", b, (i==q?'\n':' '));
		}/*if(ntt==8199){
			return 0;
		}*/
	}return 0;
}