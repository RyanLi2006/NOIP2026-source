#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace FastIO{
	template<class T>
	T read(T&x){
		x=0;bool f=false;char ch=getchar();
		while(!isdigit(ch)) f|=!(ch^'-'),ch=getchar();
		while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch&0xF),ch=getchar();
		if(f) x=-x;return x;
	}
	template<class T>
	void write(T x,char ch=' '){
		if(x<0) putchar('-'),x=-x;
		char tmp[42];int cnt=0;
		while(x>9) tmp[cnt++]=x%10+'0',x/=10;tmp[cnt++]=x+'0';
		while(cnt) putchar(tmp[--cnt]);putchar(ch);
	}
}
using namespace FastIO;
int Tid,T;
ll a,b;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
inline ll lcm(ll a,ll b){return a/gcd(a,b)*b;}
bool check_prime(ll x){
	if(x==1) return false;
	for(int i=2;1ll*i*i<=x;i++){
		if(x%i==0) return false;
	}
	return true;
}
void work(){
	read(a),read(b);
	if(a>b) swap(a,b);
	ll ans=lcm(a,b);
	bool flag=false;
	if(b-a<=10000){
		int x=0;
		for(int i=1;i<=b-a;i++){
			ll tmp=lcm(a+i,b+i);
			if(tmp<ans) ans=tmp,x=i;
		}
	}
	else{
		for(int i=1;1ll*i*i<=b-a;i++){
			ans=min(ans,lcm(a+i,b+i));
			ans=min(ans,lcm(a+(b-a)/i,b+(b-a)/i));
		}		
	}
	write(ans,'\n');
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	read(Tid),read(T);
	
	while(T--) work();
	
	fclose(stdin);fclose(stdout);
	return 0;
}
