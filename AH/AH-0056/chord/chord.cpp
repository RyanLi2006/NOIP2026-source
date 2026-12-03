#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int s=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=s*10+ch-'0';
		ch=getchar();
	}
	return s*f;
}
void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>=10)write(x/10);
	putchar('0'+x%10);
}
int c,t,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		ans=0x3f3f3f3f3f3f3f3f;
		a=read(),b=read();
		int k=abs(a-b);
		if(k==0){
			write(a);
			putchar('\n');
			continue;
		}
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				int p=a%i;
				if(p)a+=i-p,b+=i-p;
				ans=min(ans,a/i*b);
				if(p)a-=i-p,b-=i-p;
				int j=k/i;
				p=a%j;
				if(p)a+=j-p,b+=j-p;
				ans=min(ans,a/j*b);
				if(p)a-=j-p,b-=j-p;
			}
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
