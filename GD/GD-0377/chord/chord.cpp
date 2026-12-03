#include<bits/stdc++.h>
using namespace std;
#define int long long
using pii=pair<int,int>;
#define fi first
#define se second
#define eb emplace_back
inline int read(){
	int c=getchar(),t=1;
	for(;!isdigit(c);c=getchar())if(c=='-')t=-t;
	int res=0;
	for(;isdigit(c);c=getchar())res=(res<<1)+(res<<3),res+=c^48;
	return res*t;
} 
inline void write(int val,string s="\n"){
	if(val<0){
		putchar('-');
		write(-val,s);
		return;
	}
	if(val>=10)write(val/10,(string)"");
	putchar(48^(val%10));
	for(int i=0;i<s.size();i++)putchar(s[i]);
	return;
}
vector<int>arr;
int gcd(int x,int y){
	if(!y)return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c=read(),t=read();
	while(t--){
		int a=read(),b=read();
		if(a>b)swap(a,b);
		int d=b-a;
		int ans=a*b/gcd(a,b);
		arr.clear();
		for(int i=1;i*i<=d;i++){
			if(d%i==0)arr.eb(i),arr.eb(d/i);
		}
		for(int i=0;i<arr.size();i++){
			int tix=(a-1)/arr[i]+1,tiy=(b-1)/arr[i]+1;
			ans=min(ans,tix*tiy*arr[i]);
		}
		write(ans);
	} 
	return 0;
}
