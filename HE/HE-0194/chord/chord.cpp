#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll read(){
	ll f=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void out(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10)putchar(x+'0');
	else{
		out(x/10);
		putchar(x%10+'0');
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll C,T,a,b,x,y,maxgcd,mingcd,s,ans;
	C=read();
	T=read();
	while(T--){
		a=read();
		b=read();
		x=std::min(a,b);
		y=std::abs(a-b);
		if(x==y){
			out(std::max(a,b));
			putchar('\n');
		}
		else if(y==0){
			out(a);
			putchar('\n');
		}
		else if(x>y){
			mingcd=__gcd(a,b);
			maxgcd=a*b/mingcd;
			s=y/__gcd(x,y);
			ans=maxgcd;
			for(ll i=1;i<=s-1;i++){
				int cnt=0;
				while(true){
					cnt++;
					if((cnt+x)*i%y==0)break;
				}
				ans=std::min(ans,((cnt+x)*i/y+i)*(x+cnt));
			}
			out(ans);
			putchar('\n');
		}
		else if(x<y){
			mingcd=__gcd(a,b);
			maxgcd=a*b/mingcd;
			s=x/__gcd(x,y);
			ans=maxgcd;
			for(ll i=1;i<=s-1;i++){
				ll cnt=1;
				while(cnt+x<=y){
					if((y*i)%(x+cnt)==0)break;
					cnt++;
				}
				ans=std::min(ans,i*(x+cnt+y));
			}
			out(ans);
			putchar('\n'); 
		}
	}
	return 0;
}
