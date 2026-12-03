#include<bits/stdc++.h>
#define int long long
int gcd(int x,int y){
	if(!y)return x;
	return gcd(y,x%y);
}
using namespace std; 
int read(){
	int res=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<1)+(res<<3)+(c^48);
		c=getchar();
	}
	return res*f;
}
void print(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)print(x/10);
	putchar((x%10)^48);
}

void solve(){
	int x,y;x=read();y=read();
	if(x>y)swap(x,y);
	int d=y-x;
	int ans=x*y/gcd(x,y);
	for(int i=1;i*i<=d;++i){
		if(d%i!=0)continue;
		//i
		int fac=i;
		int add=0;
		if(x%fac==0)add=0;
		else{
			int aim=(x/fac)+1;
			aim*=fac;
			add=aim-x;
		}
		ans=min(ans,(x+add)*(y+add)/gcd(x+add,y+add));
		//d/i
		fac=d/i;
		add=0;
		if(x%fac==0)add=0;
		else{
			int aim=(x/fac)+1;
			aim*=fac;
			add=aim-x;
		}
		ans=min(ans,(x+add)*(y+add)/gcd(x+add,y+add));
	}
	print(ans);putchar('\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=read();T=read();
	while(T--)solve(); 
	return 0;
}
