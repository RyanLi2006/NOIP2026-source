#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL inf=5e18;

void out(LL aa){
	if(aa<0){
		aa=-aa;
		putchar('-');
	}
	if(aa<=9)	putchar(aa+'0');
	else{
		out(aa/10);
		putchar(aa%10+'0');
	}
	return ;
}
void solve(){

	LL a,b;
	cin>>a>>b;
	if(a<b)	swap(a,b);
	LL w=(a-b),t;
	if(w==0){
		out(a);
		putchar('\n');
		return ;
	}
	LL x;
	if(b<=w){
		x=inf;
		for(LL i=1;i*i<=w;i++){
			if(w%i!=0)	continue;
			if(i-b>=0)	x=min(x,i-b);
			if(w/i-b>=0) x=min(x,w/i-b);
		}
	}
	else{
		if(b%w==0)	t=b/w;
		else t=b/w+1;
		x=-b+t*w;
	}
	
	out((a+x)/__gcd(a+x,b+x)*(b+x));
	putchar('\n');
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//LL c=in(),T=in(); 
	LL c,T;
	cin>>c>>T;
	while(T--)	solve();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/
