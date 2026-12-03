#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e6+10,INF=LLONG_MAX;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')if(c=='-')f=-1,c=getchar();
	while('0'<=c&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
} 
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
int c,t,a,b;
int lcm(int a,int b){
	return a/__gcd(a,b)*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		int ans=lcm(a,b);
		if(a>b)swap(a,b);
		int d=b-a;
		if(d==0)ans=a;
		if(d==1)ans=a*b;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int k1=max((int)ceil((double)a/(double)i),1ll),k2=max((int)ceil((double)a/(double)(d/i)),1ll);
				int x1=k1*i-a;
				int x2=k2*(d/i)-a;
				ans=min(ans,lcm(a+x1,b+x1));
				ans=min(ans,lcm(a+x2,b+x2));
				//cout<<i<<" "<<k1<<" "<<k2<<" "<<x1<<" "<<x2<<"\n";
			}
		}
		/*
		999990000 1000000000
		99999000000000
		*/
		write(ans),putchar('\n');
	}
}
