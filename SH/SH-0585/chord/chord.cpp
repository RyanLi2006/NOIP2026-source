#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
void solve1(){
	scanf("%d%d",&a,&b);
	printf("%lld\n",a*b);
}
void solve2(){
	scanf("%d%d",&a,&b);
	if(a>b)swap(a,b);
	int d=b-a,x1=a/d,x2=b/d;
	if(a%d){
		printf("%lld\n",lcm((x1+1)*d,(x2+1)*d));
	}
	else{
		printf("%lld\n",lcm(x1*d,x2*d));
	}
}
void solve3(){
	scanf("%d%d",&a,&b);
	if(a>b)swap(a,b);
	if(a==b){
		printf("%d\n",a);
		return;
	}
	int d=b-a,ans=lcm(a,b);
	for(int i=1;i*i<=d;i++){
		if(d%i)continue;
		int x1=a/i,x2=b/i;
		if(a%i){
			ans=min(ans,lcm((x1+1)*i,(x2+1)*i));
		}
		else{
			ans=min(ans,lcm(x1*i,x2*i));
		}
		x1=a/(d/i),x2=b/(d/i);
		if(a%(d/i)){
			ans=min(ans,lcm((x1+1)*(d/i),(x2+1)*(d/i)));
		}
		else{
			ans=min(ans,lcm(x1*(d/i),x2*(d/i)));
		}
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		if(10<=c&&c<=12)solve1();
		else if(16<=c&&c<=18)solve2();
		else solve3();
	}
	return 0;
}
