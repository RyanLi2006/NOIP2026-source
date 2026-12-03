#include<bits/stdc++.h>
using namespace std;

const int MAXN=1e6;

long long c,t;
long long a,b;



void solve(){
	scanf("%lld%lld",&a,&b);
	if(a>b){
		swap(a,b);
	}
	long long ans=1e18+5;
	long long m=b-a;
//	printf("%d %d %d\n",a,b,m);
	if(m<=a){
		if(m==0)ans=a;
		else if(a%m==0){
			ans=a*(a+m)/m;
		}else{
			long long bs=a/m;
			bs+=1;
			ans=m*(bs*(bs+1));
		}
	}else{
		long long sq=sqrt(m);
		for(int i=1;i<=sq;i++){
			if(m%i==0){
				//i m/i
				if(i>=a){
					ans=min(ans,i+m);
				}
				if(m/i>=a)ans=min(ans,m/i+m);
			}
		}
	}
	printf("%lld\n",ans);
	return ;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		
		solve();
		
	}
	
	return 0;
}