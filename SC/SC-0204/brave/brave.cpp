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

const ll zj=6e5+10;
ll c,T;
ll n,q;
ll b,x,t,l,r;
ll aa[zj],xx[zj],nk;
bool fx,ff;//fx=0 r  fx=1 l
vector<ll> xxx;

inline ll ab(ll a){return a>=0?a:-a;}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=in(),T=in();
	while(T--){
		n=in(),q=in();
//		xx.push_back(-10000000000);
		xxx.clear();
		for(ll i=1;i<=n;++i)aa[i]=in();
		for(ll i=1;i<=n;++i)xxx.push_back(xx[i]=in());
		while(q--){
			b=in(),x=in(),t=in();
			r=lower_bound(xxx.begin(),xxx.end(),x)-xxx.begin()+1;
			fx=ff=0;
			l=r-1;
			if(r==1) ff=1,l=r;
			nk=0;
			while(t&&r<=n&&l>=1&&nk<=2){
//				cout<<"fx:"<<fx<<"  b:"<<b<<'\n';
				if(!fx){
					if(t-ab(xx[r]-x)<0)break;
					t=t-ab(xx[r]-x);
					x=xx[r];
					++nk;
					if(aa[r]>b){
						fx=1;
						continue;
					}
					nk=0;
					b+=aa[r];
					++r;
				}
				else{
					if(ff||t-ab(xx[l]-x)<0)break;
					t=t-ab(xx[l]-x);
					x=xx[l];
					++nk;
					if(aa[l]>b){
						fx=0;
						continue;
					}
					nk=0;
					b+=aa[l];
					--l;
				}
			}
			out(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

*/
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4

3 1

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

3 1
17 12 100 4

*/