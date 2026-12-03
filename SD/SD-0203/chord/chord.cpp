#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0;char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
int gcd(int a,int b){
	if(a%b==0)return b;
	return gcd(b,a%b);
}
bool check(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	T=read();T=read();
	while(T--){
		int a,b;
		a=read();b=read();
		if(a<b)swap(a,b);
		int c=a/b;
		if(c==1){
			if(check(a)){
				cout<<a*b<<"\n";
			}
			else{
				int cc=a/(a-b)+1;
				cout<<min((a-b)*cc*(cc-1),a*b/gcd(a,b)); 
			}
		}
		else{
			if(b==1)cout<<a<<"\n";
			else{
				if(check(a-b)){
					c=2;
				}
				else{
					if(c*c>(a-b)){
						c=sqrt(a-b)+1;
					}
					while((a-b)%(c-1))c--;
				}
				int x=(a-b*c)/(c-1);
				cout<<a+x<<"\n";	
			}
		}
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

转眼间就轮到我
AFO 2026.11.28
*/
//freopen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);
