#include<bits/stdc++.h>
#define int long long
#define rd read()
using namespace std;
int read(){
	int x=0,f=1,ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
	while(isdigit(ch))x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
void wt(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10),x%=10;
	putchar(x+48);
}
void wtsp(int x){
	wt(x),putchar(' ');
}
void wtln(int x){
	wt(x),putchar('\n');
}
const int N = 5e5 + 10;
int c,tt,n,q,a[N],x[N],suf[N],pre[N];
int solve1(int l,int r,int now){
	int mid=(l+r)>>1;
	while(l<r){
		mid=(l+r)>>1;
		if(suf[mid]-suf[l-1]<=now)l=mid+1,now+=suf[mid]-suf[l-1];
		else r=mid;
	}
	return l;
}
int solve2(int l,int r,int now){
	int mid=(l+r)>>1;
	while(l<r){
		mid=(l+r)>>1;
		if(pre[mid+1]-pre[r+1]<=now)r=mid,now+=pre[mid+1]-pre[r+1];
		else l=mid+1;
	}
	return l;
}
int solve3(int l,int r,int p,int k){
	int mid=(l+r)>>1;
	while(l<r){
		mid=(l+r)>>1;
		if(x[mid]-p<=k)l=mid+1;
		else r=mid;
	}
	return l;
}
int solve4(int l,int r,int p,int k){
	int mid=(l+r)>>1;
	while(l<r){
		mid=(l+r)>>1;
		if(p-x[mid]<=k)l=mid+1;
		else r=mid;
	}
	return l;
}
void solveR(int &R,int &b,int &y,int &t,int &T){
	if(R==n){
		if(a[R]<=b&&T+x[R]-y<=t)b+=a[R],T=9999999999999999ll;
		T+=x[R]-y,y=x[R];
		return;
	}
	int p=solve1(R,n,b);
	if(p==R){
		T+=x[R]-y;
		y=x[R];	
		return;
	}
	if(p==n&&a[p]>suf[p-1]-suf[R-1]+b){
		T+=x[R]-y;
		y=x[R];
		return;
	}
	if(T+x[p-1]-y<=t)T+=x[p-1]-y,y=x[p-1],b+=suf[p-1]-suf[R-1],R=p;
	else{T=999999999999999ll,b+=suf[solve3(R,p-1,y,t-T)-1]-suf[R-1];return;}
	solveR(R,b,y,t,T);
}
void solveL(int &L,int &b,int &y,int &t,int &T){
	if(L==1){
		if(a[1]<=b&&T+y-x[1]<=t)b+=a[1],T=9999999999999999ll;
		T+=y-x[1],y=x[1];
		return;
	}
	int p=solve2(1,L,b);
	if(p==L){
		T+=y-x[L];
		y=x[L];	
		return;
	}
	if(p==1&&a[1]>pre[2]-pre[L+1]+b){
		T+=y-x[1];
		y=x[1];
		return;
	}
	if(T+y-x[p+1]<=t)T+=y-x[p+1],y=x[p+1],b+=pre[p+1]-pre[L+1],L=p;
	else{T=999999999999999ll,b+=pre[solve4(p+1,L,y,t-T)+1]-pre[L+1];return;}
	solveL(L,b,y,t,T);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd,tt=rd;
	while(tt--){
		n=rd,q=rd;
		suf[0]=pre[n+1]=0;
		for(int i=1;i<=n;i++)a[i]=rd,suf[i]=suf[i-1]+a[i];
		for(int i=n;i>=1;i--)x[n-i+1]=rd,pre[i]=pre[i+1]+a[i];
		while(q--){
			int b=rd,y=rd,t=rd,T=0;
			int now=lower_bound(x+1,x+n+1,y)-x,L=now-1,R=now;
			if(now>n){
				wtsp(b);
				continue;
			}
			while(1){
				if(min(a[L],a[R])>b){wtsp(b);break;}
				solveR(R,b,y,t,T);
				if(T>=t){wtsp(b);break;}
				if(L<1){wtsp(b);break;}
				solveL(L,b,y,t,T);
				if(T>=t){wtsp(b);break;}
			}
		}
		puts("");
	}
	return 0;
}