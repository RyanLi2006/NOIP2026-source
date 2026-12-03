#include<iostream>
#include<cstring>
using namespace std;
int c , t;
long long a , b , r , ans , num , cnt , g;
long long fmin(long long x,long long y){
	return (x>y)?y:x;
}
long long fgcd(long long x,long long y){
	if(x<y)swap(x,y);
	return (y==0)?x:fgcd(y,x%y);
}
long long func(long long d){
	long long x=a+d-a%d , y=b+d-b%d;
	return x/fgcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>> c >> t;
	while(t--){
		cin>> a >> b;
		if(a%b==0){
			cout<< a <<'\n';continue;
		}else if(b%a==0){
			cout<< b <<'\n';continue;
		}
		g=fgcd(a,b);a/=g,b/=g;
		r=a-b;
		if(r<0)r=-r;
		if(r==1){
			cout<<a*1LL*b*g<<'\n';continue;
		}
		if(r==0){
			cout<< a*g <<'\n';
		}else{
			ans=func(r);
			for(long long i=2;i*i <= r;i++){
				if(r%i==0){
					ans=fmin(ans,func(i));
					ans=fmin(ans,func(r/i));
				}
			}
			cout<< ans*g <<'\n';
		}
	}
	return 0;
}
