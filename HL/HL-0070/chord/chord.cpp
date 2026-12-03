#include<bits/stdc++.h>
using namespace std;
int c,t;
long long f(long long a,long long b){
	if(b==0){
		return a;
	}
	return f(b,a%b);
}
long long solve(long long b,long long c){
	for(long long i=2;1ll*i*i<=c;i++){
		if(c%i==0){
			if(i>=b){
				return i;
			}
			if(c/i>=b){
				return c/i;
			}
		}
	}
	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		long long ta=max(a,b),tb=min(a,b);
		a=ta,b=tb;
		if(a-b==1){
			printf("%lld\n",1ll*a*b);
			continue;
		}else if(a%b==0){
			printf("%lld\n",a);
			continue;
		}else{
			long long c=a-b,ka=a,kb=b;
			long long res=0;
//			printf("%lld\n",b+1200000-a);
			if(a%c!=0){
				long long am=(a/c+1)*c;
				b+=am-a;
				a=am;
			}
			long long fa=f(a,b);
			a/=fa,b/=fa;
			res=1ll*fa*a*b;
			a=ka,b=kb;
			if(c>b&&solve(b,c)!=0){
				long long nb=solve(b,c);
				a=nb+c;
				b=nb;
				res=min(1ll*a,res);
			}
			printf("%lld\n",res);
		}

	}
	return 0;
}
