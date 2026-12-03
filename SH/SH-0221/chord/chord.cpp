#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int a,int b){
	if(a<b)swap(a,b);
	if(b==0)return a;
	if(a==b)return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b)swap(a,b);
		int d=b-a;
		if(16<=c&&c<=18){
			int at=a/d+1;
			int bt=b/d+1;
			printf("%lld\n",d*at*bt/gcd(at,bt));
		}
		else{
			for(int i=0; ;i++){
				if((a+i)%d==0 or d%(a+i)==0){
					printf("%lld\n",(a+i)*(b+i)/gcd((a+i),(b+i)));
					break;
				}
			}
		}
		
	}
	return 0;
}
//Freude, schoener Goetterfunken
//Tochter aus Elysium
//Wir betreten feuertrunken
//（忘词了） 
//Deine Zauber binden wieder
//Was die Mode streng Geteilt
//Alle Menschen werden Brueder
//（又忘了) 
//给cxy同学：好兄弟
//唉你的英语怎么那么好
//你到底做了多少题 
//还有你家到底多有钱 
//祝你与bh白头偕老 
//2026/11/28 12:03
 
