#include<bits/stdc++.h>
using namespace std;
int c,t;
long long x,y;
long long gcd(long long a,long long b){
	return (b==0)?a:gcd(b,a%b);
}
namespace subBUF{
	void func(){
		long long ans=1e18;
		for(int dt=0;max(x,y)+dt<ans;dt++){
			ans=min(ans,(x+dt)*(y+dt)/gcd(x+dt,y+dt));
		}
		printf("%lld\n",ans);
	}
}
namespace subSol{
	void func(){
		if(x>y)swap(x,y);
		long long delta=abs(x-y);
		if(delta==0){
			printf("%lld\n",x);
			return; 
		}
		else if(x<delta){
			long long ans=x*y/gcd(x,y);
			for(int i=1;i*i<=delta;i++){
				if(delta%i!=0)continue;
				if(i>x){
					ans=min(ans,i*(y+i-x)/gcd(i,y+i-x));
				}
				else if(delta/i>x){
					ans=min(ans,delta/i*(y+delta/i-x)/gcd(delta/i,y+delta/i-x));
				}
			}
			printf("%lld\n",ans);
		}
		else{
			long long ans=((x-1)/delta+1)*((y-1)/delta+1)*delta;
			printf("%lld\n",ans);
		}
	}
}
void file(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
}
void input(){
	scanf("%lld%lld",&x,&y);
}
int main(){
	file();
	while(t--){
		input();
		//subBUF::func();
		subSol::func();
	}
	return 0; 
} 
