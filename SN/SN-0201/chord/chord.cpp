//SN-0201 苗轩豪 西安市高新一中初级中学 
#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long ans=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		ans=ans*10+ch-'0';
		ch=getchar();
	}
	return ans*f;
}
void write(long long x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
long long c,t,a,b,n,m,ans;
void solve(){
	a=read(),b=read();
	if(b>a)swap(a,b);
	m=a-b;
	if(a%b==0){
		write(a);
		puts("");
		return;
	}n=sqrt(m);
	ans=LLONG_MAX;
	for(int i=1;i<=n;++i){
		long long tmp=i,aa,bb;
		if(m%tmp==0){
			aa=a,bb=b;
			aa=((aa+tmp-1)/tmp)*tmp,bb=((bb+tmp-1)/tmp)*tmp;
			ans=min(ans,aa/__gcd(aa,bb)*bb);
			aa=a,bb=b,tmp=m/tmp;
			aa=((aa+tmp-1)/tmp)*tmp,bb=((bb+tmp-1)/tmp)*tmp;
			ans=min(ans,aa/__gcd(aa,bb)*bb);
		}
	}write(ans);
	puts("");
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--)solve();
	return 0;
}
