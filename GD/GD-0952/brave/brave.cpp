#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
inline ll read(){
	ll x=0,f=1;char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
	for(;isdigit(ch);ch=getchar()) x=x*10+(ch-'0');
	return x*f;
}
ll a[N],x[N],f[N];
void init(){
	memset(a,0,sizeof 0);
	memset(x,0,sizeof 0);
}
int main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	clock_t start=clock();
	ll c,t;
	c=read(),t=read();
	while(t--){
		ll n,q;
		n=read(),q=read();
		init();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		while(q--){
			ll b,y,r;
			b=read(),y=read(),r=read();
			int k=0;//面向的下一个怪物 
			if(y<x[1]) k=1;
			else if(y>x[n]){
				cout<<b<<" ";continue;
			}else{
				for(int i=1;i<n;i++){
					if(x[i]<y&&y<x[i+1]){
						k=i+1;continue;
					}
				}
			}
			fill(f,f+n+1,1);
			int face=1;
			while(r>0){
				if(r<abs(x[k]-y)) break;
				if(k>n||k<1) break;
				r-=abs(x[k]-y);
				if(f[k]){//有怪 
					if(b>=a[k]){//攻击力大 
						b+=a[k];
						y=x[k];
						f[k]=0;
						k+=face;
					}else{//攻击力小 
						y=x[k];
						if(face==1) face=-1;
						else face=1;
						k+=face;
					}
				}else{//无怪 
					y=x[k];
					k+=face;
				}
//				cout<<b<<" "<<y<<" "<<face<<'\n';
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
//	cout<<'\n'<<clock()-start<<"ms";
	return 0;
}
/*
0 2
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100


*/
