#include<bits/stdc++.h>
#define ll long long
using namespace std;

inline ll in(){
	ll x=0,t=1;char c=getchar();
	while(c<'0'||'9'<c){if(c=='-') t=-t;c=getchar();}
	while('0'<=c&&c<='9')x=x*10+c-'0',c=getchar();
	return x*t;
}

inline void out(ll x){
	char stk[100];ll awa=0;
	if(x<0)putchar('-'),x=-x;
	do{stk[++awa]=x%10^48;x/=10;}while(x>0);
	while(awa)putchar(stk[awa--]);
}

inline ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}

inline ll xx(ll a,ll b){return a*b/gcd(a,b);}
const int zj=1e6+10;
ll c,t;
ll a,b,dis;
ll cnt,prm[zj],v[zj],x,n;
ll mi;

void prim(){
	for(ll i=2;i<=1000000;++i){
		if(!v[i])v[i]=prm[++cnt]=i;
		for(ll j=1;j<=cnt;++j){
			if(prm[j]>v[i]||(ll)prm[j]*i>1000000)break;
			v[prm[j]*i]=prm[j];
		}
	}
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	prim();
	
//	for(int i=1;i<=cnt;++i){
//		cout<<prm[i]<<'\n';
//	}
//	cout<<'\n'<<cnt;
	
	c=in(),t=in();
	while(t--){
		a=in(),b=in();
		if(a>b)swap(a,b);
		dis=b-a;
		mi=xx(a,b);
		if(a==b){
			out(a);
			putchar('\n');
			continue;
		}
		else{
			if(dis==1){
				out(a*b);
				putchar('\n');
			}
			else if(b%a==0){
				out(b);
				putchar('\n');
			}
			else{
				for(ll i=1;i<=cnt;++i){ 
					n=prm[i];
					x=(b-n*a)/(n-1);
					if(x>=0&&(b+x)%(a+x)==0&&mi>xx(a+x,b+x))mi=xx(a+x,b+x);
				}
				out(mi);
				putchar('\n');
			}
		}
	}
	
//	out(a*b/gcd(a,b));
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/