#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	char ch=getchar();
	int op=1,x=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			op=-1;
		}
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return op*x;
}
int c,T;
int exgcd(int a,int b){
	if(a<b){
		swap(a,b);
	} 
	if(a%b==0){
		return b;
	}
	return exgcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	T=read();
	while(T--){
		int a=read(),b=read();
		int ans=0;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			ans=b;
			cout<<ans<<endl;
			continue;
		}
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		int g=exgcd(a,b);
		ans=a*b;
		if(2*a<b){
			int del=b-a;
			for(int x=1;x*x<=del;x++){
				if(del%x==0){
					int t=x;
					if(x<a){
						t=del/x;
					}//t t+del
					if(t<a){
						continue;
					}
					ans=min(ans,t*(t+del)/exgcd(t,t+del));
				}
			}
			cout<<ans<<endl;
		}
		else{
			int del=b-a;
			for(int x=a;x<b;x++){
				if(x%del==0){
					ans=(x*(b+x-a)/del);
					cout<<ans<<endl;
					break;
				}
			}
		}
		
	}
	return 0;
}
/*

4 13




389 1189

800


a*b/gcd
gcd=del

gcd/3
gcd*4/3


a>del

a=x*del

del=kt
t,(1+k)t



9

gcd(a,b)=1


a>b-a


ax,bx


ax<(b-a)x

2(b-a)x


a,b
if(a<b-a) a=b-a
(ans=2(b-a))


*/
