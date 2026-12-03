#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch!=EOF&&(ch<'0'||ch>'9')){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch!=EOF&&ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
inline gcd(int x,int y){ return __gcd(x,y); }
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a<b) swap(a,b); 
		if(a==b||b==1) { cout<<a<<'\n'; continue; }
		int p=a-b,cur=0;
		if(b>p){
			if(b%p!=0){
				cur=p-b%p;
				a+=cur;b+=cur;	
			} 
			cout<<a/gcd(a,b)*b<<'\n';
			continue;
		}else{
			bool isprime=true;
			for(int i=2;i*i<=p;i++) if(p%i==0) isprime=false;
			if(isprime){
				cur=p-b;
			}
			else{
				for(int i=1;i<=p;i++) if(p%(b+i)==0) { cur=i; break; }
			}
			a+=cur;b+=cur;
			cout<<a/gcd(a,b)*b<<'\n';
		}
	}
	return 0;	
}
