#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;
const ll inf=1e18;
ll c,t,a,b;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-'0';c=getchar();}
	return x*f;
}
inline void write(ll x){
	if(x<0){putchar('-'),x=-x;}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		a=read();b=read();
		if(a>b)swap(a,b);
		if(a==b){
			write(a);
			putchar('\n');
			continue;
		}else if(a+1==b){
			write(1ll*a*b);
			putchar('\n');
			continue;
		}else if(b%a==0){
			write(b);
			putchar('\n');
			continue;
		}
		else{
			ll tmp=b/a,ans=a*b;
			if(tmp>=1e8 || tmp<2){
				write(1ll*a*b);
				putchar('\n');
				continue;
			}
			for(int i=2;i<=tmp;i++){
				double x=(b-i*a)/(i-1);
				//为什么要有多组数据啊qwq
				if(x==0)break;
				if(x==ll(x)){
					ans=min(ans,b+ll(x));
				}
			}
			write(ans);
			putchar('\n');
		}
	}
	return 0;
}

//抬起头，继续前进吧，去吧这个不完美的故事变成你所期待的样子吧，这就是最后一赛了 
