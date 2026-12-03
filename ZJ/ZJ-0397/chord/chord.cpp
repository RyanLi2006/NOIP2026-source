#include<bits/stdc++.h>
#define int long long
#define debug printf("!!!\n")
using namespace std;
int read(){
	char c=getchar();
	int x=0,f=1;
	for(;c<'0'||c>'9';c=getchar()) if(c=='-') f=-1;
	for(;c>='0'&&c<='9';c=getchar()) x=x*10+c-'0';
	return x*f;
}
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void write(int x,char c){
	write(x);putchar(c);
}
int a,b;
vector<int> v;
void solve(){
	a=read();b=read();
	if(a==b) return write(a,'\n');
	if(a>b) swap(a,b);
	v.clear();
	int c=b-a;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			v.push_back(i);
			if(i*i!=c) v.push_back(c/i);
		}
	}
	int ans=2e18;
	for(int i=0;i<v.size();i++){
		int x=v[i];
		int del=(a+x-1)/x*x-a;
		ans=min(ans,(a+del)*(b+del)/__gcd(a+del,c));
	}
	write(ans,'\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();
	for(int t=read();t--;solve());
	return 0;
}
