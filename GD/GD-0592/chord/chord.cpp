#include<bits/stdc++.h>
#define gc getchar
#define ll long long
using namespace std;
const int N=1e6+5;
inline void re(int &s){
	s=0;
	char a=gc();
	short f=1;
	while(!isdigit(a)){
		if(a=='-') f=-1;
		a=gc();
	}
	while(isdigit(a)){
		s=(s<<3)+(s<<1)+(a-'0');
		a=gc();
	}
	s*=f;
}
int gcd(int a,int b){
	return b==0?a:gcd(b,a%b);
}
int c,n,a,b,del,p[N],cnt;
ll ans,tmp,gg;
inline void gp(int n){
	cnt=0;
	for(int i=2;i*i<=n;i++){
		if(n%i==0){
			p[++cnt]=i;
			p[++cnt]=n/i;
		}
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	re(c);re(n);
	while(n--){
		re(a);re(b);
		if(a>b) swap(a,b);
		if(a==b) {
			printf("%d\n",a);
			continue;
		}
		if(b%a==0){
			printf("%d\n",b);
			continue;
		}
		if(b-a==1){
			ans=1LL*b*a;
			printf("%lld\n",ans);
			continue;
		}
		del=b-a;
		gp(del);
		sort(p+1,p+1+cnt);
	//	cout<<cnt<<" ";
		
		if(del>=a){
			int j=lower_bound(p+1,p+1+cnt,a)-p;
			if(p[cnt]>=a){
				gg=p[j]-a;
			} 
			else gg=del-a;
	//		if(n==0) cout<<p[j]<<" ";	
		}
		else{
			if(a%del==0) gg=0;
			else gg=del*(a/del+1)-a;
		}
		a=a+gg,b=b+gg;
		ans=1LL*a*b/gcd(a,b);
		printf("%lld\n",ans);
	}
	return 0;
}
