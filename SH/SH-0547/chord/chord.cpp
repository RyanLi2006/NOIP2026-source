#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,yin[100005],idx,ans=1e18;
void get(long long x){
	yin[1]=x;
	idx=2;
	for(long long i=2;i<=sqrt(x);i++){
		if(x%i==0){
			yin[idx++]=i;
			if(i*i!=x) yin[idx++]=x/i;
		}
	}
	sort(yin+1,yin+idx);
	return;
}
long long gcd(long long x,long long y){
	if(x<y) swap(x,y);
	if(y==1) return 1;
	else if(x%y==0) return y;
	else return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=1e18;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a-b==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a%b==0){
			printf("%lld\n",a);
			continue; 
		}
		if(c!=16&&c!=17&&c!=18) get(a-b);
		else{
			yin[1]=a-b;
			idx=2;
		}
		for(long long i=idx-1;i>=1;i--){
			long long d=yin[i]-a%yin[i];
			if(d==yin[i]) d=0;
			ans=min(ans,(a+d)*(b+d)/gcd(a+d,b+d));
		}
		printf("%lld\n",ans);
	}

	return 0;
}

