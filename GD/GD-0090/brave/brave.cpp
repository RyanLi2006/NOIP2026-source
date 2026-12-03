#include<bits/stdc++.h>
#define ll long long
#define lc p<<1
#define rc p<<1|1
using namespace std;
namespace IO{
	bool Isdigit(char c){return c>='0'&&c<='9';}
	template<typename T>inline void read(T &x){
		x=0;char c=getchar();bool f=0;
		while(!Isdigit(c)){if(c=='-')f=1;c=getchar();}
		while(Isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
		x=f?-x:x;
	}
}
using namespace IO;
bool St;
const int N=5e5+10;
ll Sum[N],Mx[N],x[N],a[N];
int cc,T,n,Q;
void Solve_1(){
	read(n),read(Q);
	for(int i=1;i<=n;i++)read(a[i]);
	for(int i=1;i<=n;i++)read(x[i]);
	ll X,A,t;
	while(Q--){
		read(A),read(X),read(t);
		int r=lower_bound(x+1,x+n+1,X)-x,l=r-1,P=1;
		while(true){
			if(A<min(a[l],a[r]))break;
			// cout<<l<<" "<<r<<" "<<A<<endl;
			if(P==1){
				if(r==n+1)break;
				t-=x[r]-X,X=x[r];
				if(t<0)break;
				if(A>=a[r])A+=a[r],r++;
				else t-=x[r]-x[l],X=x[l],P=0;
			}
			else{
				if(l==0)break;
				t-=X-x[l],X=x[l];
				if(t<0)break;
				if(A>=a[l])A+=a[l],l--;
				else t-=x[r]-x[l],X=x[r],P=1;
			}
		}
		printf("%lld ",A);
	}
	puts("");
}
void Solve_2(){
	read(n),read(Q);
	for(int i=1;i<=n;i++)read(a[i]);
	for(int i=1;i<=n;i++)read(x[i]);
	for(int i=1;i<=n;i++)Sum[i]=Sum[i-1]+a[i];
	ll X,A,t;
	while(Q--){
		read(A),read(X),read(t);
		int r=lower_bound(x+1,x+n+1,X)-x,l=r-1,P=1;
		// if(T==200)cout<<n<<" "<<A<<" "<<X<<" "<<t<<" "<<l<<" "<<r<<endl;
		while(true){
			if(A<min(a[l],a[r]))break;
			if(A>=30){
				if(P==0){
					int L=1,R=l;
					while(L<=R){
						int mid=(L+R)>>1;
						if(X-x[mid]<=t)R=mid-1;
						else L=mid+1;
					}
					// if(T==200)cout<<1<<" "<<l<<" "<<R<<" "<<A<<endl;
					A+=Sum[l]-Sum[R];
				}
				else{
					int L=r,R=n;
					while(L<=R){
						int mid=(L+R)>>1;
						if(x[mid]-X<=t)L=mid+1;
						else R=mid-1;
					}
					// if(T==200)cout<<2<<" "<<L-1<<" "<<r-1<<" "<<A<<" "<<Sum[L-1]-Sum[r-1]<<endl;
					A+=Sum[L-1]-Sum[r-1];
				}
				break;
			}
			// cout<<l<<" "<<r<<" "<<A<<endl;
			if(P==1){
				if(r==n+1)break;
				t-=x[r]-X,X=x[r];
				if(t<0)break;
				if(A>=a[r])A+=a[r],r++;
				else P=0;
			}
			else{
				if(l==0)break;
				t-=X-x[l],X=x[l];
				if(t<0)break;
				if(A>=a[l])A+=a[l],l--;
				else P=1;
			}
		}
		printf("%lld ",A);
	}
	puts("");
}
void Solve_3(){
	read(n),read(Q),Mx[0]=-1e18;
	for(int i=1;i<=n;i++)read(a[i]);
	for(int i=1;i<=n;i++)read(x[i]);
	for(int i=1;i<=n;i++)Sum[i]=Sum[i-1]+a[i];
	for(int i=1;i<=n;i++)Mx[i]=max(Mx[i-1],a[i]-Sum[i-1]);
	ll A,X,t;
	while(Q--){
		read(A),read(X),read(t);
		int x1=upper_bound(Mx+1,Mx+n+1,A)-Mx-1;
		int x2=upper_bound(x+1,x+n+1,t+X)-x-1;
		printf("%lld ",A+Sum[min(x1,x2)]);
	}
	puts("");
}
bool Ed;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	// cerr<<(&St-&Ed)/1048576.0;
	read(cc),read(T);
	while(T--){
		if(cc>=10&&cc<=12)Solve_2();
		else if(cc>=15&&cc<=17)Solve_3();
		else Solve_1();
	}
}