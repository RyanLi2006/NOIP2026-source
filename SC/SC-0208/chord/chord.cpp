#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
inline int lcm(int a,int b){
	return a*b/gcd(a,b);
}
int a,b;
void solve2(){
	if(a<b) swap(a,b);
	int k=a-b;
	if(!k){
		printf("%lld",a);
		puts("");
		return;
	}
	int ans=lcm(a,b);
	if(b<k){
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				if(i>=b) ans=min(ans,lcm(a-b+i,i));
				int tmp=k/i;
				if(tmp>=b) ans=min(ans,lcm(a-b+tmp,tmp));
			}
		}
		printf("%lld",ans);
		puts("");
	}
	else{
		int l=1,r=1000000000,mid;
		while(l<r){
			mid=l+r>>1;
			if(k*mid>=b) r=mid;
			else l=mid+1;
		}
		while(k*l<b) l++;
		while(l&&k*(l-1)>=b) l--;
		printf("%lld",min(lcm(a,b),lcm(a-b+k*l,k*l)));
		puts("");
	}
}
void solve1(){
	if(a<b) swap(a,b);
	int k=a-b;
	if(!k){
		printf("%lld",a);
		puts("");
		return;
	}
	int ans=lcm(a,b);
	if(b<k){
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				if(i>=b) ans=min(ans,lcm(a-b+i,i));
				int tmp=k/i;
				if(tmp>=b) ans=min(ans,lcm(a-b+tmp,tmp));
			}
		}
		printf("%lld",ans);
		puts("");
	}
	else{
		int ans=lcm(a,b);
		for(int i=1;i<=10000;i++){
			ans=min(ans,lcm(a+i,b+i));
		}
		printf("%lld",ans);
		puts("");
	}
}
void solve3(){
	int ans=lcm(a,b);
	for(int i=1;i<=10000;i++) ans=min(ans,lcm(a+i,b+i));
	printf("%lld",ans);
	puts("");
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T; scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(c<=15) solve3();
//		else if(c<=15) solve1();
//		else solve2();
		else solve2();
	}
	return 0;
} 