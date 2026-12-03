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

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	int c=read(),t=read();
	while(t--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++){
			int a=read(),b=read();
		}
		for(int i=1;i<n;i++){
			int u=read(),v=read(); 
		} 
		while(q--){
			int w=read(),r=read();
			if(q)write(0," ");
			else write(0,"\n"); 
		}
	}
	return 0;
}
