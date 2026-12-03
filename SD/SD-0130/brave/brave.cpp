#include <bits/stdc++.h>
using namespace std;
#define pc putchar_unlocked
#define getchar getchar_unlocked
const int N=5e5+5;
int n,q,m,idx;
int a[N],x[N],st[25][N],lg[N];
long long s[N];
int rd(){
	int F=0,X=0;char c=getchar();
	while(c>'9'||c<'0')F|=c=='-',c=getchar();
	while(c>='0'&&c<='9')X=X*10+c-48,c=getchar();
	return F?-X:X;
}
int stk[30],top;
void wt(long long B){
	do stk[++top]=B%10,B/=10;
	while(B);while(top)pc(stk[top]+48),--top;
}
long long rdll(){
	int F=0;long long X=0;char c=getchar();
	while(c>'9'||c<'0')F|=c=='-',c=getchar();
	while(c>='0'&&c<='9')X=X*10+c-48,c=getchar();
	return F?-X:X;
}
bool chk(int L,int R,long long b){//cun zai da yu
	int l=lg[R-L+1];
	return max(st[l][L],st[l][R-(1<<l)+1])>b;
}
void sol(){
//	cerr<<++idx<<'\n';
	n=rd(),q=rd(); a[n+1]=s[n+1]=x[n+1]=0;
	for(int i=0;i<=20;i++)st[i][n+1]=0;
	for(int i=1;i<=n;i++)a[i]=rd(),st[0][i]=a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)x[i]=rd();
//	if(idx==31048){
//		for(int i=1;i<=n;i++)cerr<<a[i]<<" ";
//		cerr<<'\n';
//		for(int i=1;i<=n;i++)cerr<<x[i]<<' ';
//	}
	for(int i=1;i<=20;i++){
		for(int j=1;j<=n;j++){
			st[i][j]=max(st[i-1][j],st[i-1][min(j+(1<<i-1),n)]);
		}
	}
	for(int i=1;i<=q;i++){
		int y,p;long long r,b;
		b=rdll(),y=rd(),r=rdll();
//		if(idx==31048){
//			cerr<<b<<' '<<y<<' '<<r<<'\n';
//		}
		if(y>x[n]){wt(b);if(i!=q)pc(' ');continue;}
		p=lower_bound(x+1,x+1+n,y)-x-1;
		int ll=p,rr=p+1;
		bool f=1;
		int L,R,mid,ans;
		for(;;){
			if(f){
				L=rr,R=n,mid,ans=n+1;
				while(L<=R){
					mid=(L+R)/2;
					if(chk(rr,mid,b))R=mid-1,ans=mid;
					else L=mid+1;
//					if(idx==31048)cerr<<L<<" "<<R<<'\n';
				}
				if(ans==n+1&&x[n]-y<=r){
					b+=s[n]-s[rr-1];
					wt(b);
					break;
				}
				else if(ans!=n+1&&x[ans]-y<=r){
					b+=s[ans-1]-s[rr-1];
					r-=x[ans]-y;
					y=x[ans];
					p=ans;
					rr=ans;
					if(b<a[ans]){
						f=!f;
						if(ll&&a[ll]>b){
							wt(b);break;
						}
					}
				}
				else{
					int L=rr,R=ans-1,mid,pp=rr-1;
					while(L<=R){
						int mid=(L+R)/2;
						if(x[mid]-y<=r)pp=mid,L=mid+1;
						else R=mid-1;
					}
					b+=(s[pp]-s[rr-1]);wt(b);
					break;
				}
			}
			else{
				L=1,R=ll,ans=0;
				while(L<=R){
					mid=(L+R)/2;
					if(chk(mid,ll,b))L=mid+1,ans=mid;
					else R=mid-1;
				}
				if(ans==0&&y-x[1]<=r){
					b+=s[ll];wt(b);
					break;
				}
				else if(ans!=0&&y-x[ans]<=r){
					b+=s[ll]-s[ans];
					r-=(y-x[ans]);
					y=x[ans];
					p=ans;
					ll=ans;
					if(b<a[ans]){
						f=!f;
						if(rr<=n&&a[rr]>b){
							wt(b);break;
						}
					}
				}
				else{
					int L=ans+1,R=ll,mid,pp=ll+1;
					while(L<=R){
						int mid=(L+R)/2;
						if(y-x[mid]<=r)pp=mid,R=mid-1;
						else L=mid+1;
					}
					b+=s[ll]-s[pp-1];wt(b);
					break;
				}
			}
		}
		if(i!=q)pc(' ');
	}
	pc('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;i++)lg[i]=lg[i/2]+1;
	int c,T;c=rd(),T=rd();
	while(T--)sol();
	return 0;
}/*
0 1
6 1
999999549 999999855 999999314 999999846 999999280 1000000000
999999975 999999981 999999984 999999992 999999998 1000000000 
999999999 999999991 1000
*/
/*
luogu zkhehe
getchar_unlocked give me brave
*/
