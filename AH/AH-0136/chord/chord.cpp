#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m,d,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	long long a;
	while(t--){
		scanf("%lld%lld",&n,&m);
		if(n>m){
			swap(n,m);
		}
		d=m-n;
		if(d==0){
			ans=n;
		}
		else if(d>=n){
			a=d;
			for(long long i=1;i*i<=d;i++){
				if(d%i==0){
					if(i>=n){
						a=min(a,i);
					}
					if((d/i)>=n){
						a=min(a,d/i);
					}
				}
			}
			ans=a+d;
		}
		else{
			a=n/d;
			if(a*d!=n){
				a++;
			}
			ans=((a+1)*a)*d;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
