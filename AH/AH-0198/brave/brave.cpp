#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define gc getchar_unlocked
inline ll read(){
	ll x=0,f=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}	
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=gc();
	}
	return x*f;
}
const int N=500010;
ll id,T;
ll a[N],x[N],n,q,b,y,r;
inline void come(){
	//b gongji
	//y cushizuobiao
	//r time
	//pos -> x
	//pr -> power
	ll pos=y,pr=b,tm=r,dir=1;//1 + 2 -
	ll now=0;
	ll right=(lower_bound(x+1,x+1+n,pos)-x);
	ll left=right-1;
	while(tm>=0){
		if(dir==1){
			if(right==n+1){
				break;
			}
			ll ust=x[right]-pos;
			pos=x[right];//pos to x[right]
			now=right;//now to right
			if(ust<tm){
				break;
			}
			tm-=ust;
			if(pr>=a[now]){
				pr+=a[now];
				right++;
			}else{
				dir*=-1;
			}
		}else if(dir==-1){
			if(left==0){
				break;
			}
			ll ust=pos-x[left];
			pos=x[left];
			now=left;
			if(ust>tm){
				break;
			}
			tm-=ust;
			if(pr>=a[now]){
				pr+=a[now];
				left--;
			}else{
				dir*=-1;
			}
		}
	}
	cout<<pr<<' '; 
}
inline void solve(){
	n=read();q=read();
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	for(ll i=1;i<=n;i++){
		a[i]=read();
	}
	for(ll i=1;i<=n;i++){
		x[i]=read();
	}
	while(q--){
		b=read();
		y=read();
		r=read();
		come();
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	id=read();T=read();
	while(T--){
		solve();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
