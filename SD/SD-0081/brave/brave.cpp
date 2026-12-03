#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(auto i=(a);i<=(b);i++)
#define REP(i,a,b) for(auto i=(a);i>=(b);i--)
#define FORK(i,a,b,k) for(auto i=(a);i<=(b);i+=(k))
#define REPK(i,a,b,k) for(auto i=(a);i>=(b);i-=(k))
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define mkpr make_pair
#define gc getchar()
#define pc putchar
#define pln pc(10);
template<class T>
void ckmx(T& a,T b){
	a=max(a,b);
}
template<class T>
void ckmn(T& a,T b){
	a=min(a,b);
}
template<class T>
T gcd(T a,T	b){
	return !b?a:gcd(b,a%b);
}
template<class T>
T lcm(T a,T b){
	return a/gcd(a,b)*b;
}
template<class T>
void read(T& x){
	x=0;
	int f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc;
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=gc;
	}
	x*=f;
}
void io(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
const int maxn=5e5+5;
int n,q;
ll a[maxn],x[maxn];
ll premxatk[maxn],sufmxatk[maxn];
ll prea[maxn];
ll dis(int l,int r){
	if(l>r)swap(l,r);
	if(!r)return 0;
	return x[r]-x[l];
}
ll rew(int l,int r){
	if(!r)return 0;
	return prea[r]-prea[l-1];
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/

/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
void solve(int testid){
	read(n);
	read(q);
	FOR(i,1,n){
		read(a[i]);
	}
	ll mxatk=*max_element(a+1,a+n+1);
	FOR(i,1,n){
		read(x[i]);
	}
	{
		FOR(i,1,n)prea[i]=prea[i-1]+a[i];
	}
	{
		FOR(i,1,n){
			premxatk[i]=max(premxatk[i-1],a[i]);
		}
		sufmxatk[n+1]=0;
		REP(i,n,1){
			sufmxatk[i]=max(sufmxatk[i+1],a[i]);
		}
	}
	while(q--){
		ll atk,pos,timlim; 
		read(atk);
		read(pos);
		read(timlim);
		int l=lower_bound(x+1,x+n+1,pos)-x;
		if(l>n){
			printf("%lld ",atk);
			continue;
		}
		int r=l;// l,r 代表当前正在尝试征服的两个端点 
		l--;
		int curid=r;
		bool dir=0;// 正向 
		ll timuse=x[r]-pos;
	//	printf("r = %d\n",r);
		if(timuse>timlim){
			printf("%lld ",atk);
			continue;
		}
	//	printf("timuse %lld atk %lld\n",timuse,atk);
		bool lstfail=0;
		while(timuse<=timlim&&!(l==0&&r==n+1)){
		//	printf("curid %d atk %lld timuse %lld\n",curid,atk,timuse);
			if(atk>=a[curid]){
				lstfail=0;
				atk+=a[curid];
			//	printf("beat %d\n",curid);
				if(!dir){
					r++;
					if(r>n)break;
					curid=r;
					timuse+=x[curid]-x[curid-1];
				}
				else{
					l--;
					if(l<1)break;
					curid=l;
					timuse+=x[curid+1]-x[curid];
				}
				if((!dir&&atk>sufmxatk[r])||(dir&&atk>premxatk[l])){
					if(!dir){
			//			puts("GOTO");
						if(r>n)break;
						int efl=r,efr=n;
						ll addrew=0;
						while(efl<=efr){
							int mid=(efl+efr>>1);
							if(timuse+dis(r,mid)<=timlim){
								addrew=rew(r,mid);
								efl=mid+1;
							}else{
								efr=mid-1;
							}
						}
						atk+=addrew;
					}else{
						if(l<1)break;
						int efl=1,efr=l;
						ll addrew=0;
						while(efl<=efr){
							int mid=(efl+efr>>1);
							if(timuse+dis(mid,l)<=timlim){
								addrew=rew(mid,l);
								efr=mid-1;
							}else{
								efl=mid+1;
							}
						}
						atk+=addrew;
					}
					break;
				}
			}else{
				if(lstfail)break;
				lstfail=1;
				if(dir){// 反向 
					if(r>n)break;
					timuse+=x[r]-x[l];
					curid=r;
				}else{// 正向 
					if(l<1)break;
					timuse+=x[r]-x[l];
					curid=l;
				}
				dir^=1;
			}
		}
		printf("%lld ",atk);
	}
	pln
}
int main(){
	io();
//	freopen("brave9.in","r",stdin);
//	freopen("out.txt","w",stdout); 
	int c;
	read(c);
	int T;
	read(T);
	FOR(_,1,T){
	//	if(_%10000==0)printf("test %d\n",_);
		solve(c);
	}
	return 0;
}

