#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,a,b) for(int i=(a);i<=(b);++i)

const int maxn = 5e5+6;

inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
	for(;isdigit(ch);ch=getchar()) x=(x<<1ll)+(x<<3ll)+(ch^48);
	return x*f;
}

inline void write(ll x){
	if(x<0){
		putchar('-'),write(-x);
		return;
	}
	if(x>9) write(x/10);
	putchar(x%10+48);
	return;
}

ll c,t,n,q,a[maxn],x[maxn];
bool killed[maxn];

inline void fight(ll oo){
	rep(i,1,n) killed[i]=false;
	ll fval=read(),cur=read(),r=read();
	ll cur_x=lower_bound(x+1,x+n+1,cur)-x-1,lst_x=0;
	bool f=true;
	ll cnt=0;
	//cout<<"---:"<<cur_x<<'\n';
	while(r){
		++cnt;
		lst_x=cur_x;
		if(f) ++cur_x;
		else --cur_x;
		if(cur_x==n+1||!cur_x) break;
		r-=llabs(cur-x[cur_x]);
		if(r<0) break;
		cur=x[cur_x];
		if(killed[cur_x]) continue;
		if(fval>=a[cur_x]) fval+=a[cur_x],killed[cur_x]=true;
		else f=!f;
		if(cnt>1){
			if(!killed[cur_x]&&!killed[lst_x]) break;
		}
		if(cnt>n*3) break;
	}
	write(fval);
	if(oo^q) putchar(' ');
	return;
}

inline void fight15_17(ll oo){
	ll fval=read(),cur=read(),r=read();
	ll cur_x=0;
	while(r){
		++cur_x;
		if(cur_x==n+1) break;
		r-=llabs(cur-x[cur_x]);
		if(r<0) break;
		cur=x[cur_x];
		if(fval>=a[cur_x]) fval+=a[cur_x];
		else break;
	}
	write(fval);
	if(oo^q) putchar(' ');
	return;
}

inline void Test15_17(){
	rep(i,1,q) fight15_17(i);
	putchar('\n');
	return;
}

inline void solve(){
	n=read(),q=read();
	rep(i,1,n) a[i]=read();
	rep(i,1,n) x[i]=read();
	if(c>=15&&c<=17){
		Test15_17();
		return;
	}
	rep(i,1,q) fight(i); 
	putchar('\n');
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--) solve();
	return 0;
}

//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000

