#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
bool check(long long x){
	for(long long i=2;i*i<=x;i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}
long long gcd(long long x,long long y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
long long lca(long long x,long long y){
	return x/gcd(x,y)*y;
}
void solve(){
	long long x=min(a,b),y=max(a,b);
	long long s=y-x;
	if(s==0){
		printf("%lld\n",x);
	}else if(min(x,s)==1){
		printf("%lld\n",x*y);
	}else if(s==x){
		printf("%lld\n",y);
	}else if(s>x){
		if(check(s)){
			printf("%lld\n",lca(y+s-x,s));
		}else{
			long long step=x;
			while(s%step!=0){
				step++;
			}
			printf("%lld\n",lca(y+step-x,step));
		}
	}else{
		if(check(x)){
			printf("%lld\n",lca(y+x-s,x+x-s));
		}else{
			long long step=s;
			while(x%step!=0){
				step++;
			}
			printf("%lld\n",lca(y+step-s,x+step-s));
		}
	}
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%lld %lld",&a,&b);
		solve();
	}
	return 0;
}
