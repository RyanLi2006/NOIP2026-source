#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
inline int read(){
	char ch=getchar();
	int x=0,f=1;
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
signed main(){
	freopen("chord.in","r","stdin");
	freopen("chord.out","w","stdout");
	c=read();t=read();
	while(t--){
		int a,b;
		a=read();b=read();
		if(a>b) swap(a,b);
		if(c>=10&&c<=12){
			cout<<a*b<<'\n';
			continue;
		} 
		if(c<=9){
			int ans=9223372036854775807;
			for(int i=0;i<=10000;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<'\n';
			continue;
		} 
		if(c>=16&&c<=18){
			int x=b-a;
			cout<<(a+x-b%x)*(b+x-b%x)/x<<'\n';
			continue;
		}
		if(c>=13&&c<=15){
			int ans=9223372036854775807;
			for(int i=0;i<=10*(b-a);i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<'\n';
			continue;
		}
		if(c>=19&&c<=20){
			int ans=9223372036854775807;
			for(int i=0;i<=b-a;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
				if((b+i)%(a+i)==0) break;
			}
			cout<<ans<<'\n';
			continue;
		}
	}
} 
