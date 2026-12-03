#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
const int N = 5e4+10;
int n,p;
int a[N];
set<string> mp;
string trans(int x){
	string ret = "";
	if(x<10){
		ret+=char('0'+x);
	}else{
		ret+=trans(x/10);
		ret+=char('0'+x%10);
	}
	return ret+"#";
}
int unfold(string s){
	int ret = 0;
	int num = 0;
	for(int i = 0;i < s.size();i++){
		if(s[i]=='#'){
			ret+=num;
			ret%=mod;
			num=0;
		}else{
			num = num*10+(s[i]-'0');
			num%=mod;
		}
	}
	return ret;
}
string trans_(int* x){
	string ret = "";
	for(int i = 1;i <= n;i++){
		ret+=trans(x[i]);
	}
	return ret;
}
void dfs(int* c){
	string s = trans_(c);
	if(mp.count(s)) return;
	mp.insert(s);
	int* d = new int[n+1];
	for(int i = 1;i <= n;i++){
		for(int l = 1;l <= i;l++){
			for(int r = i;r <= n;r++){
				for(int k = 1;k <= n;k++){
					d[k]=c[k];
				}
				for(int k = l;k <= r;k++){
					d[k]=i;
				}
				dfs(d);
			}
		}
	}
	delete(d);
}
int fp(int x,int k){
	long long ret = 1,mul = x;
	while(k){
		if(k&1){
			ret=ret*mul%mod;
		}
		k>>=1;
		mul=mul*mul%mod;
	}
	return int(ret);
}
inline int read(){
	char c = getchar();
	int f = 1;
	long long ret = 0;
	if(c=='-'){
		f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret = ret*10+(c-'0');
		c=getchar();
	}
	return f*ret;
}
inline void write(long long k){
	if(k<0){
		putchar('-');
		k*=-1;
	}
	if(k>9){
		write(k/10);
		putchar(char('0'+k%10));
	}else{
		putchar(char('0'+k));
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	c=read();
	T=read();
	while(T--){
		mp.clear();
		n=read();
		p=read();
		for(int i = 1;i <= n;i++){
			a[i]=read();
		}
		dfs(a);
		int ans = 0;
		for(string it : mp){
			int k = unfold(it);
			ans=(ans+fp(p,k))%mod;
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}