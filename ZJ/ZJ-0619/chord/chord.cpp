#include <bits/stdc++.h>
using namespace std;
long long read(){
	long long nov=1,dat=0;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			nov=-1;
			c=getchar();
		}
	}
	while(c>='0'&&c<='9'){
		dat=(dat<<1)+(dat<<3)+(c&15);
		c=getchar();
	}
	return nov*dat;
}
long long a,b,x,cc,mmin=1e18;
int c,t;
/*long long gcd2(long long a,long long b){
	if(b%a==0) return a;
	return gcd2(b%a,a);
}*/
long long gcd1(long long a,long long b){
	long long cha=b-a,a1;
	a1=a/cha;
	if(a%cha != 0) a1+=1;
	return cha*(a1+1)*(a1);
}
long long solve(){
	a=read(),b=read();
	if(a==b){
		cout<<a<<endl;
		return 0;
	}
	if(a>b){
		b=a+b;
		a=b-a;
		b=b-a;
	} 
	cc=b/a;
	if(b%a==0){
		cout<<b<<endl;
		return 0;
	} 
	if(cc<2){
		cout<<gcd1(a,b)<<endl;
		return 0;
	}else{
		x=(b-cc*a)/(cc-1);
	    while( x*(cc-1) != b-cc*a && cc>2 ){
		    cc--;
	    	x=(b-cc*a)/(cc-1);
    	}
    	cout<<b+x<<endl;
	}
	
	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		solve();
	}
	return 0;
}
