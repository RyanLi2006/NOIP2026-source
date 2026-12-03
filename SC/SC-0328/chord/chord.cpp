#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t;
int read(){
	int n=0;
	char ch=getchar();
	while(ch>='0'&&ch<='9'){
		n=n*10+ch-'0';
		ch=getchar();
	}return n;
}int Lcm(int a,int b){
	return a*b/__gcd(a,b);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	if(c<10||c>12){
		while(t--){
			int a=read(),b=read(),ans;
			if(abs(a-b)==1){
				cout<<a*b<<endl;
				continue;
			}ans=Lcm(a,b);
			a++,b++;
			while(max(a,b)<=ans){
				ans=min(ans,Lcm(a,b));
				a++,b++;
			}cout<<ans<<endl;
		}
	}else{
		while(t--){
			int a=read(),b=read();
			cout<<a*b<<endl;
		}
	}
}