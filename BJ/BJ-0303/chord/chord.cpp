#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
inline int read(){
	int x=0,f=1; char c=getchar();
	while(!isdigit(c)){ if(c=='-') f=-1; c=getchar();}
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	return x*f;
}
const int N=2e5+5;
int x,y;
void solve(){
	x=read(),y=read();
	if(x<y) swap(x,y);
	vector<int> div;
	int d=x-y;
	for(int i=1;i*i<=d;i++){
		if(d%i==0) div.push_back(i),div.push_back(d/i);
	}
	if(d==0){
		printf("%lld\n",x);
		return;
	}
	else if(d==1 || y==1){
		printf("%lld\n",x*y);
		return;
	}
	int ans=1e18;
	int xx=((x-1)/d+1)*d,yy=((y-1)/d+1)*d;
	ans=min(ans,xx/d*yy);
	for(int v:div){
		if(v<y) continue;
		yy=((y-1)/v+1)*v;
		xx=yy-y+x;
		ans=min(ans,xx*yy/__gcd(xx,yy));
	}
	printf("%lld\n",ans);

}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int __=read(),_=read();
	while(_--) solve();
	return 0;
}
