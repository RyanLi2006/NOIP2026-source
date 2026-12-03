#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct G{
	int x,dt;ll a;
}g[500005];
inline int cost(int l,int r){int ret=abs(r-l);return ret;} 
inline int mov(int x,bool you){return you?x+1:x-1;}
inline ll rd(){
	char ch=getchar();bool f=0;ll ret=0;
	while(ch>'9'||ch<'0') f|=(ch=='-'),ch=getchar();
	while(ch<='9'&&ch>='0') ret*=10,ret+=ch-'0',ch=getchar();
	return f?-ret:ret;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,tt;c=rd(),tt=rd();
	while(tt--){
		int n,q;n=rd(),q=rd();
		//cout<<"T "<<n<<" "<<q<<endl;
		for(int i=1;i<=n;i++) g[i].a=rd();
		for(int i=1;i<=n;i++) g[i].x=rd();
		for(int i=1;i<=n;i++) g[i].dt=0;
		for(int t=1;t<=q;t++){
			ll b,y,T;b=rd();y=rd();T=rd();
			int L=1,R=n,mid;
			if(y>g[n].x) {
				cout<<b<<' ';
				continue;
			}
			while(L<R){
				mid=(L+R)>>1;
				if(g[mid].x>y) R=mid;
				else L=mid+1;
			}
			if(T<cost(g[L].x,y)){cout<<b<<' ';continue;}
			// go once
			bool you=1;int now=L,last_f=0;
			T-=cost(g[L].x,y);
			if(g[now].a<=b){//win
				g[now].dt=t;
				b+=g[now].a;
			}else you=0,last_f=1;
			
			
	//	cout<<"test2"<<endl;
			while(1){
				if(last_f>=2) break;
				int nw=mov(now,you);
				if(nw>n||nw<1) break;
				if(cost(g[nw].x,g[now].x)<=T) T-=cost(g[nw].x,g[now].x);
				else break;
				now=nw;
				//cout<<"TT"<<g[now].dt<<endl;
				if(g[now].dt==t) continue;
				if(g[now].a<=b){
					g[now].dt=t;
					b+=g[now].a;
					last_f=0;
				}else you=!you,last_f++;
				//cout<<"TEST"<<now<<" "<<t<<endl;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
