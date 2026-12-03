/*
T1(chord) 100pts
9:30
O(Tsqrt(|a-b|))
已对拍1000组数据 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
int c,T,a,b,d,p,k;
vector<int>ys;
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-'){f=-1;}ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
	return;
}
int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
void solve(){
	ys.clear();
	ys.shrink_to_fit();
	a=read(),b=read();
	if(a>b)swap(a,b);
	if(b-a<=1){
		write(lcm(a,b));
		putchar(10);
		return;
	}
	d=b-a;
	if(b-a<a){
		int t=(a+d-1)/d*d;
		k=t-a;
		a+=k,b+=k;
		write(lcm(a,b));
		putchar(10);
		return;
	}
	for(int i=1;i*i<=d;i++){
		if(!(d%i)){
			ys.push_back(i);
			if(d/i!=i)ys.push_back(d/i);
		}
	}
	sort(ys.begin(),ys.end());
	p=*lower_bound(ys.begin(),ys.end(),a);
	k=p-a;
	a+=k,b+=k;
	write(lcm(a,b));
	putchar(10);
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--)solve();
	return 0;
}
