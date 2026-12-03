#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const int MOD=1e9+7;
int a[N];
int read(){
	int s=0,f=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return s*f;
}
inline void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read();
	int t=read();
	while(t--){
		int n=read();
		int p=read();
		int ans=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			ans+=a[i];
		}
		write(pow(p,ans));
		puts(" ");
	}
	//Sub ABCD
	return 0;
}
