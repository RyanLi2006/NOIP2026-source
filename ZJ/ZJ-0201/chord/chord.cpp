#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ans;
namespace dhcio{
	inline int read(){
		char ch=getchar();int ret=0,f=1;
		while(ch<'0'||ch>'9'){if(ch=='-') f=-f;ch=getchar();}
		while(ch>='0'&&ch<='9') ret=(ret<<3)+(ret<<1)+(ch&15),ch=getchar();
		return ret*f;
	}
	inline void write(int x){
		if(x<0) x=-x,putchar('-');
		if(x>9) write(x/10);
		putchar('0'+x%10);
	}
}
using namespace dhcio;
void solve(){
	a=read(),b=read();ans=a*b;
	if(a==b){write(a),putchar('\n');return;}
	if(a>b) swap(a,b);
	int t=b-a;
	vector<int> p;
	int B=(int)sqrt(t+0.5);
	for(int i=1;i<=B;i++)
	  if(t%i==0) p.push_back(i),p.push_back(t/i);
	for(int y:p){
		int x=(a+y-1)/y*y-a;
		ans=min(ans,(a+x)*(a+t+x)/y);
	}
	write(ans),putchar('\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--) solve();
	return 0;
}
