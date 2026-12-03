#include <iostream>
#define int long long
using namespace std;
int read(){
	int x=0;
	char ch=getchar();
	bool f=false;
	while(!isdigit(ch)){
		if(ch=='-'){
			f=true;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f?-x:x;
}
int c,t,n,a,b;
int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	return x*y/gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b){
			swap(a,b);
		}
		if(a-b==1){
			cout<<lcm(a,b)<<"\n";
			continue;
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		int x=9e18;
		for(int i=2;a-i*b>=0;++i){
			if((a-i*b)%(i-1)==0){
				x=min(x,(a-i*b)/(i-1));
			}
		}
		if(x==9e18){
			int tmp=b/(a-b)*(a-b)+(a-b)-b;
			int ans=lcm(a,b);
			for(int i=1;;++i){
				int tmp2=lcm(a+i*tmp,b+i*tmp);
				if(tmp2>=ans){
					break;
				}
				ans=tmp2;
			}
			cout<<ans<<"\n";
		}else{
			cout<<lcm(a+x,b+x)<<"\n";
		}
	}
	return 0;
}
//100
