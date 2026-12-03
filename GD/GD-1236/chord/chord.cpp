#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
char ch[1<<20],*P,*Q;
#define gc() (((P==Q&&(P=(Q=ch)+fread(ch,1,1<<20,stdin))),P==Q)?EOF:*Q++)
#define int long long
inline int read(){
	int res=0;bool sign=false;char c=gc();
	for(;!isdigit(c);c=gc()) if(c=='-') sign=true;
	for(;isdigit(c);c=gc()) res=res*10+c-'0';
	return sign?-res:res;
} 
int c,t,a,b,ans,d;
int ce(int a,int b){
	if(a%b==0) return a/b;
	return a/b+1;
}
int calc(int x){
	int num=ce(a,x)*x-a;
	return (a+num)*(b+num)/x;
}
signed main(void){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read(),ans=4e18;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		d=b-a;
		for(int i=1;i*i<=d;i++) if(d%i==0) ans=min(ans,min(calc(i),calc(d/i)));
		cout<<ans<<"\n";
	}
	return 0;
}
