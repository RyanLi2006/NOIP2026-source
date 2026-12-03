#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int f=1,sum=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return sum*f;
}
void print(int x){
	if(x<10){
		putchar(x+'0');
		return ;
	}
	print(x/10);
	putchar(x%10+'0');
}
const int N=105;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		a=read();b=read();
		if(a<b) swap(a,b);
		if(a%b==0){
			print(a);
			putchar('\n');
			continue;
		}
		int x=a-b;
		if(x>=b){
			int p=1;
			for(int i=2;i*i<=x;i++){
				if(x%i==0&&i*b<=x) p=i;
			}
			print((p+1)*x/p);
			putchar('\n');
		}
		else{
			int k=(b-1)/x+1;
			print((k+1)*k*x);
			putchar('\n');
		}
	}
	return 0;
}
