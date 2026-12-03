#include<bits/stdc++.h>
#define int long long 
using namespace std;
inline int rd(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int c,T,a,b,ans;
int gcd(int x,int y){
	return y?gcd(y,x%y):x;
}
int lcm(int x,int y){
	return x/gcd(x,y)*y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=rd();T=rd();
	while(T--){
		a=rd();b=rd();
		if(abs(a-b)==1){
			cout<<lcm(a,b)<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int lcmab=lcm(a,b);
		ans=lcmab;
		for(int i=0;i<=abs(a-b);i++){
			int ai=a+i,bi=b+i;
			if(ai>ans||bi>ans){
				break;
			}
			ans=min(ans,lcm(ai,bi));
			if(ai%bi==0||bi%ai==0){
				break;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
