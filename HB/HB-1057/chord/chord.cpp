#include <bits/stdc++.h>
#define int long long
using namespace std;
const int sug=1e5+5;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=10*x+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int a,b;
signed main(){
//	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a<b) swap(a,b);//a>=b
		int dif=a-b;
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a==b+1){
			cout<<a*b<<"\n";
			continue;
		}
		if(dif<b){
			int x=b/dif;
			if(dif*x==b) cout<<a*b/__gcd(a,b)<<"\n";
			else{
				int y=dif*(x+1);
				a+=(y-b);
				b=y;
				cout<<a*b/__gcd(a,b)<<"\n";
			}
			continue;
		}
		int mn=2e9;
		for(int i=1;i*i<=dif;i++){
			if(dif%i==0){
				if(i>=b&&i<=mn) mn=i;
				if((dif/i)>=b&&(dif/i)<=mn) mn=dif/i;
			}
		}
		a+=(mn-b);
		b=mn;
		cout<<a*b/__gcd(a,b)<<"\n";
	}
	return 0;
}
// gcd(a+x,a+y) min?
//T2 -> bomb
//i bomb piece by piece
//guanzhu bilibili wangyanzede huo de 50*sug
