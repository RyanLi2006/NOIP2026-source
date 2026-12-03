#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int MAXN=5e5+5;
int Cid,T,n,q,a[MAXN],x[MAXN],qz[MAXN];
int st[MAXN][20];
int query(int l,int r){
	if(l==r)return st[l][0];
	int i=__lg(r-l+1);
	return max(st[l][i],st[r-(1<<i)+1][i]); 
}
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch))x=x*10+ch-'0',ch=getchar();
	return x*f;
}
void print(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)print(x/10);
	putchar(x%10+'0');
}
int ta=0,Test=5261;
void sol(){
	ta++;
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read(),qz[i]=qz[i-1]+a[i];
	for(int i=1;i<=n;i++)x[i]=read();
//	if(ta==Test){
//		cout<<n<<" "<<q<<"\n";
//		for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//		cout<<"\n";
//		for(int i=1;i<=n;i++)cout<<x[i]<<" ";
//		cout<<"\n";
////		return;
//	}
	for(int i=1;i<=n;i++)
		for(int j=0;j<=19;j++)st[i][j]=0;
	for(int i=1;i<=n;i++)st[i][0]=a[i]-qz[i-1];
	for(int j=1;j<=19;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	x[0]=-1e18,x[n+1]=1e18;
	a[0]=a[n+1]=1e18;
	for(int i=1;i<=q;i++){
		int B=read(),Now=read(),w=read();
		if(Now<x[1]){
			int l=1,r=upper_bound(x+1,x+1+n,Now+w)-x-1,nn=0;
			while(l<=r){
				int mid=l+r>>1;
				if(B>=query(1,mid))nn=mid,l=mid+1;
				else r=mid-1;
			}
			print(B+qz[nn]),putchar(" \n"[i==q]);
			continue;
		}
		int R=upper_bound(x+1,x+1+n,Now)-x,L=R-1,opt=1;
		bool pdL=1,pdR=1;
		w-=x[R]-Now,Now=x[R];
		int op=n+500;
		int lst=0,lstt=0;
		while(w>=0&&op>0){
//			lstt=lst;
//			lst=B;
//			if(opt==1){
//				pdR=0;
//				if(B>=a[R]){
//					pdR=1,B+=a[R];
//					int l=R,r=upper_bound(x+1,x+1+n,Now+w)-x-1,nxt=R;
//					while(l<=r){
//						int mid=l+r>>1;
//						if(B-qz[R-1]>=query(R,mid))l=mid+1,nxt=mid;
//						else r=mid-1;
//					}
//					w-=x[nxt]-Now;
//					Now=x[nxt];
//					B+=qz[nxt]-qz[R];
//					R=nxt+1;
//					if(w>=x[R]-Now){
//						w-=x[R]-Now;
//						Now=x[R]; 
//					}
//					else break;
//				}
//				else{
//					opt=0;
//					if(w>=Now-x[L]){
//						w-=Now-x[L];
//						Now=x[L];
//					}
//					else break;
//				}
//			}
//			else{
//				pdL=0;
//				if(B>=a[L]){
//					pdL=1,B+=a[L],L--;
//					if(w>=Now-x[L]){
//						w-=Now-x[L];
//						Now=x[L]; 
//					}
//					else break;
//				}
//				else{
//					opt=1;
//					if(w>=x[R]-Now){
//						w-=x[R]-Now;
//						Now=x[R];
//					}
//					else break;
//				}
//			}	
//			if(B==lstt)break;
			lstt=lst;
			lst=B;
			if(opt==1){
				pdR=0;
				if(B>=a[R]){
					pdR=1,B+=a[R],R++;
					if(w>=x[R]-Now){
						w-=x[R]-Now;
						Now=x[R]; 
					}
					else break;
				}
				else{
					opt=0;
					if(w>=Now-x[L]){
						w-=Now-x[L];
						Now=x[L];
					}
					else break;
				}
			}
			else{
				pdL=0;
				if(B>=a[L]){
					pdL=1,B+=a[L],L--;
					if(w>=Now-x[L]){
						w-=Now-x[L];
						Now=x[L]; 
					}
					else break;
				}
				else{
					opt=1;
					if(w>=x[R]-Now){
						w-=x[R]-Now;
						Now=x[R];
					}
					else break;
				}
			}	
			if(B==lstt)break;
		}
		print(B);
		putchar(" \n"[i==q]);
	}
}
signed main()
{
//	freopen("brave3.in","r",stdin);
//	freopen("my.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&Cid,&T);
	while(T--)sol();
	return 0;
}/*
0 1
6 6
1 30 1 8 1 2
-17 -12 -8 0 9 23
5 -1 8
5 -1 9
5 -1 10
4 -1 1000
5 -1 1000
6 -1 1000

*/
