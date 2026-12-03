#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
inline int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
int lcmm(int x,int y){
	int ga=__gcd(x,y);
	return x/ga*y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		int a=read(),b=read();
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int ans=lcmm(a,b);
		int cha=b-a;
		for(int i=1;i*i<=cha;i++){
			if(cha%i==0){
				int zh1=cha/i;
				int zh=a/zh1;
				if(a%zh1) zh++;
				int zh2=lcmm(zh,zh+i);
				ans=min(ans,zh2*zh1);
				zh=a/i;
				if(a%i) zh++;
				zh2=lcmm(zh,zh+zh1);
				ans=min(ans,zh2*i);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
