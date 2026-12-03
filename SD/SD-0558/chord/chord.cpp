#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
inline ll read(){
	ll x=1,f=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')x=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){f=f*10+ch-'0';ch=getchar();}
	return (long long)x*f;
}
ull c,t,x,y,z;
ull gcd(ull a,ull b){
	if(a%b==0)return b;
	else return gcd(b,a%b);
}
ull lcm(ull a,ull b){
	if(a%b==0)return a;
	else return (ull)a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		x=read(),y=read();
		z=lcm(x,y);
		if(abs(x-y)==1){
			cout<<z<<'\n';
		}
		else if(x<=10&&y<=10){
			for(int i=0;i<=90;i++){
				z=min(z,lcm(x+i,y+i));
			}
			cout<<z<<'\n';
		}
		else if(x<=1000&&y<=1000){
			for(int i=0;i<=999000;i++){
				z=min(z,lcm(x+i,y+i));
			}
			cout<<z<<'\n';
		}
		else if(abs(x-y)<=10000){
			if(x>=100000000||y>=100000000){
				cout<<z<<'\n';
			}
			else{
				for(int i=0;i<=9000000;i++){
				z=min(z,lcm(x+i,y+i));
			}
			cout<<z<<'\n';
			}
		}
		else{
			ll xx=x*y;
			for(int i=0;i<=9000000;i++){
				z=min(z,lcm(x+i,y+i));
				if(z>xx*100)break;
			}
			cout<<z<<'\n';
		}
	}
	return 0;
}//60
//in memory of wangchen101
//ÒâÒåºÎ´æ 

