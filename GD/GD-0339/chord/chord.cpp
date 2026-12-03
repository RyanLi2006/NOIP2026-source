#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
int read(){int x=0; char c=getchar(); while(c<'0'||c>'9') c=getchar();
	while('0'<=c&&c<='9') x=(x<<1)+(x<<3)+(c^48),c=getchar(); return x;
}
void write(int x){if(x>9) write(x/10); putchar(x%10^48);	}
using namespace std;
int a,b;
int calc(int a,int b,int g){
	int k2=max((b+g-1)/g,1ll);
	k2=max((a+g-1)/g-(a-b)/g,k2);
	return k2*(k2+(a-b)/g)*g;
}
void solve(){
	a=read(),b=read();
	if(a==b){
		write(a); putchar('\n');
		return ;
	}
	if(a<b) swap(a,b);
	int c=a-b;
	int ans=4e18;
	for(int g=1;g*g<=c;g++){
		if(c%g) continue;
		ans=min(ans,calc(a,b,g));
		if(g*g!=c) ans=min(ans,calc(a,b,c/g));
//		cout<<a<<" "<<b<<" "<<g<<" "<<calc(a,b,g)<<endl;
//		cout<<a<<" "<<b<<" "<<c/g<<" "<<calc(a,b,c/g)<<endl;
	}
	write(ans); putchar('\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C=read(),T=read();
	while(T--) solve();
	return 0;
}
