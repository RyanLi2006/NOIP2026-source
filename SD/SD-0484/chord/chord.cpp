#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
bool check(int x,int o){
	if(x*o>=a)return 1;
	return 0;
}
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a==1||b==1){
			printf("%lld\n",a*b);
			continue;
		}
		int o=a-b;
		int e=1e18;
		if(c>=16&&c<=18){
			int l=1,r=1e9;
			int k=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(check(mid,o))r=mid-1,k=mid;
				else l=mid+1;
			}
			int h=k*o;
			int p=h-a;
			b+=p;
			int ans=h*b/gcd(h,b);
			printf("%lld\n",ans);
			continue;
		}
		if(c==19||c==20){
			for(int i=o-100000;i<=o;i++){
				int aa=a,bb=b;
				int l=1,r=1e9;
				int k=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(check(mid,i))r=mid-1,k=mid;
					else l=mid+1;
				}
				int h=k*i;
				int p=h-aa;
				bb+=p;
				int ans=h*bb/gcd(h,bb);
				e=min(e,ans);
			}
			printf("%lld\n",e);
			continue;
		}
		for(int i=1;i<=o;i++){
			int aa=a,bb=b;
			int l=1,r=1e9;
			int k=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(check(mid,i))r=mid-1,k=mid;
				else l=mid+1;
			}
			int h=k*i;
			int p=h-aa;
			bb+=p;
			int ans=h*bb/gcd(h,bb);
			e=min(e,ans);
		}
		printf("%lld\n",e);
	}
	return 0;
}
