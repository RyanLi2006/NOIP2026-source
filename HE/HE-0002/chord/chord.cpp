#include <bits/stdc++.h>
using namespace std;

#define int long long

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
} 
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

int Gcd(int x,int y){
	if(x<y)swap(x,y);
	if(y==0) return x;
	return Gcd(y,x%y);
}

int a,b;
int ans;
void ck(int s){
	int x=(b+s-1)/s*s-b;
	if(ans<0){
		ans=(a+x)/Gcd(a+x,b+x)*(b+x);
	}else{
		ans=min(ans,(a+x)/Gcd(a+x,b+x)*(b+x));
	}
}

signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	read(); int T=read();
	while(T--){
		a=read(); b=read(); ans=-1;
		if(a<b) swap(a,b);
		int p=a-b;
		if(a==b){
			ans=a;
		}else{
			for(int i=1;i*i<=p;i++){
				if(p%i!=0) continue;
				ck(i); ck(p/i);
			}
		}
		write(ans); putchar('\n');
	}
	return 0;
}



