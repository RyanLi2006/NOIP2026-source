#include<bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
	int s=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)) s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return s*f;
}

signed main(){
//	system("fc chord6.ans chord.out");return 0;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a=read(),b=read();if(a>b) swap(a,b);
		if(a==b){cout<<a<<"\n";continue;}
		//否则就是 (a+x)*(b+x)/gcd(b-a,b+x)，枚举 b-a 的因数
		int now=b-a,ans=4e18;
		for(int i=1;i*i<=now;i++){
			if(now%i==0){
				//b+x 是 i 的倍数
				int x=((b%i==0)?0:(i-(b%i)));
				ans=min(ans,(a+x)*(b+x)/i);
				if(i*i!=now){
					//b+x 是 now/i 的倍数
					int j=now/i;	
					int xz=((b%j==0)?0:(j-(b%j)));
					ans=min(ans,(a+xz)*(b+xz)/j);				
				}
			}
		} 
		cout<<ans<<"\n"; 
	}
	return 0;
}
/*
间隔就是 (a+x)*(b+x)/gcd(a+x,b+x)
假设 a<b
那么 gcd(a+x,b+x)=gcd(b-a,b+x)
随后我们去枚举 gcd(b-a,b+x) 是不是就好了 

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/