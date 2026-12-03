#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N=6e5+10;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=(x<<3)+(x<<1)+(c^48);
	return x*f;
}
inline void write(ll num){
	if(num>9) write(num/10);
	putchar((char)(num%10+'0'));
}
ll n,q,a[N],x[N],ans;
struct node{
	ll pos,at;
	bool operator <(const node &N) const{
		return pos<N.pos;
	}
};
set<node> s;
inline ll work(ll atk,ll pos,ll timer){
	int to=1,f=0;node nxt;
	while(timer>=0){
//		cout<<"->"<<to<<' '<<pos<<' '<<atk<<' '<<f<<' '<<timer<<endl;
//		for(auto it:s) cout<<it.pos<<' ';cout<<endl;
		if(to==1){
			if(s.upper_bound({pos,0})==s.end()) return atk;
			nxt=*s.upper_bound({pos,0});
			if(f&&nxt.at>atk) return atk;
			else if(nxt.at>atk){
				if(nxt.pos-pos>timer) return atk;
				timer-=nxt.pos-pos;
				to=-1;
				pos=nxt.pos;
				f=1;
			}else{
				if(nxt.pos-pos>timer) return atk;
				f=0;
				atk+=nxt.at;
				timer-=nxt.pos-pos;
				pos=nxt.pos;
				s.erase(nxt);
			}
		}else{
			if(s.lower_bound({pos,0})==s.begin()) return atk;
			nxt=*prev(s.lower_bound({pos,0}));
			if(f&&nxt.at>atk) return atk;
			else if(nxt.at>atk){
				if(nxt.pos-pos>timer) return atk;
				f=1;
				timer-=pos-nxt.pos;
				to=1;
				pos=nxt.pos;
			}else{
				if(pos-nxt.pos>timer) return atk;
				f=0;
				timer-=pos-nxt.pos;
				pos=nxt.pos;
				atk+=nxt.at;
				s.erase(nxt);
			}
		}
	}
	return atk;
}
void solve(){
	n=read();q=read();
	for(register int i=1;i<=n;i++) a[i]=read();
	for(register int i=1;i<=n;i++) x[i]=read(),s.insert({x[i],a[i]});
	for(register ll i=1,b,y,r;i<=q;i++){
		b=read(),y=read(),r=read();
		s.clear();
		for(register int i=1;i<=n;i++) s.insert({x[i],a[i]});
		write(work(b,y,r));putchar(' ');
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	int T;
	read();T=read();
	while(T--) solve();
	return 0;
}
