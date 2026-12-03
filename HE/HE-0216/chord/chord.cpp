#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
/*
big#Surprise@26
*/
int c,t;
int exgcd(int x,int y){
	if(x==0){
		return y;
	}
	
	return exgcd(y%x,x);
}//        c     b
int cc(int x,int y){//work out (need num) to and arrive
	if(x<y){
		return (y/x)*x+x;
	}
	return x;
}
int dd(int x,int y){//work out (need num) to and arrive
	if(x<y){
		return (y/x)*x+x;
	}
	if(x==y)/**/return x;
	ll an=0;
	for(int i=1;i<=x;i++){
		if(x/i>=y)an=x/i;
		else return an;
	}
	return an;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);//a max
		else if((a==b)||(a%b==0)){cout<<a<<"\n";continue;}
		ll c=a-b;
		ll d=c,ans,ars,e=a,f=b;
		if(c==1){
			cout<<a*b<<"\n";continue;
		}
		c=cc(c,b);d=dd(d,b);
		a+=c-b;b=c;
		e+=d-f;f=d;
		ans=(a*b)/exgcd(a,b);
		ars=(e*f)/exgcd(e,f);
		cout<<min(ans,ars)<<"\n";//wrong!!!!!!! 

	}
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

0 4
1 1
1000 1
4 13
999 1000

*/
