#include<bits/stdc++.h> 
using namespace std;
#define int long long
int read(){
	int w=1,x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(x=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	} 
	return w*x;
}
int c,t,a,b;
int lcm(int x,int y){
	return (x*y)/(__gcd(x,y));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		a=read(),b=read();
		int ans=a*b,f=0;
		int ch=abs(a-b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a==1||b==1){
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(ch==1){
			cout<<a*b<<"\n";
			continue;
		}
		for(int i=0;i<=1000000;i++){
			if(max(a+i,b+i)%min(a+i,b+i)==0){
				f=1;
				cout<<max(a+i,b+i)<<"\n";
				break;
			}
		}
		if(f==0){
			if(__gcd(ch,2LL)==1&&__gcd(ch,3LL)==1&&__gcd(ch,5LL)==1&&__gcd(ch,7LL)==1){
				cout<<ch*2<<"\n";
			}
		}
		
	}
	
	
	return 0;
}
