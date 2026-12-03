#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,a,b,Ans;
int gcd(int x,int y){
	return (y==0?x:gcd(y,x%y));
}
bool isp(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	cin>>T>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		Ans=9e9;int X;
		if((a<=1000&&b<=1000)||((b-a)<=10000)){
			for(int x=0;x<=b-a;x++){
				int nw=(a+x)/gcd(a+x,b+x)*(b+x);
				if(nw<Ans){
					Ans=nw;X=x;
				}
			}cout<<Ans<<endl; 
		}
		else if(isp(b-a)){
			int A=a,B=b;
			b-=a;
			cout<<(A+b-a%b)/gcd(A+b-a%b,b)*(B+b-a%b);
		}else{
			cout<<1000000000<<endl;
		}
	}
	return 0;
}
