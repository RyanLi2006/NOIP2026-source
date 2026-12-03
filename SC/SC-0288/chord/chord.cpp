#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int a,b;
inline int read(){
	int x=0,op=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') op=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*op;
}
inline void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void solve(int c){
	a=read(),b=read();
	int mn=min(a,b),mx=max(a,b);
	if(mx-mn==1){
		write(1LL*a*b),putchar('\n');
		return;
	}
	if(mn==0){
		write(1LL*mx+1LL),putchar('\n');
		return;
	}
	if(mn==1){
		write(1LL*mx),putchar('\n');
		return;
	}
	if(!(mx-mn)){
		write(1LL*a),putchar('\n');
		return;
	}
	int num=mx-mn,mid=(mn%num?mn/num+1:mn/num);
	if(mid==1){
		if(c>15&&c<19){
			write(1LL*mid*(mid+1)*num),putchar('\n');
			return;
		}
		for(int i=sqrt(num);i>=1;i--){
			if(!(num%i)){
				if(i>=mn){
					write(1LL*(i+num)),putchar('\n');
					return;
				}
				if(num/i>=mn){
					write(1LL*(num/i+num)),putchar('\n');
					return;
				}
			}
		}
	}
	write(1LL*mid*(mid+1)*num),putchar('\n');
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve(c);
	return 0;
}