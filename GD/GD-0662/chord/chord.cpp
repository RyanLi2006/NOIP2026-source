#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define x first
#define y second
inline int in(){
	static int a,f;
	static char ch;
	a=0,f=1;
	ch=getchar();
	for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;
	for(;isdigit(ch);ch=getchar())a=(a<<1)+(a<<3)+ch-'0';
	return a*f;
}
const int N=1e9+200,n=1e9;
signed su[10000000],cnt=0;
bool s[N];
int c,t,a,b,d,cha;
inline void init(){
	c=in();t=in();
	return ;
}
int gcd(int a,int b){
	if(a<b)swap(a,b);
	int c=a/b;
	if(c*b==a)return b;
	return gcd(b,a-b*c);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
	while(t--){
		a=in();b=in();
		if(a>b)swap(a,b);
		d=b-a;
		if(d==0) {
			cout<<a<<"\n";
		}
		else if(d==1){
			cout<<a*b<<"\n";
		}else if(d>a){//使a为d的因数 
			if(c>=16&&c<=18){
				cha=d-a;
				a=d;b+=cha;
			}else{
				for(int i=a;i<=d;i++)
				if(d%i==0){
					cha=i-a;
					break;
				}a+=cha;b+=cha;
			}cout<<a*b/gcd(a,b)<<"\n";
		}else{//使d为a的因数 
			cha=a%d;
			a+=cha;b+=cha;
			cout<<a*b/d<<"\n";
		}
	}
	return 0;
} 
