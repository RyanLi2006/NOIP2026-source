#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline int read(){
	char c=getchar();
	int x=0,w=1;
	while(c<'0' or c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*w;
}
void write(ll x){
	if(x<0)putchar('-'),x=-x;
	static char c[101]={};
	int cnt=0;
	do{
		c[++cnt]=x%10+'0';
		x/=10;
	}while(x);
	while(cnt)putchar(c[cnt--]);
	putchar('\n');
}

ll a,b;
ll ans;

void solve(){
	a=read();b=read();
	ans=a*b/__gcd(a,b);
	if(a<b)swap(a,b);
	if(a%b==0)return void(write(a));
	ll tmp=a-b;
	if(tmp==1)return void(write(a*b));
	if(a%tmp!=0){
		for(ll i=1,j,x,y;i*i<=tmp;i++){
			if(tmp%i==0){
				x=a+i-a%i;
				y=b+i-b%i;
				ans=min(ans,x*y/__gcd(x,y));
				j=tmp/i;
				x=a+j-a%j;
				y=b+j-b%j;
				ans=min(ans,x*y/__gcd(x,y));
			}
		}
	}
	write(ans);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();int _=read();
	while(_--)solve();
	return 0;
}
