#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define N 500005
using namespace std;
int read(){
	int x=0; bool f=1; char c=getchar(); 
	while(c<'0'||c>'9'){if(c=='-') f=0; c=getchar();	}
	while('0'<=c&&c<='9') x=(x<<1)+(x<<3)+(c^48),c=getchar(); 
	return f?x:-x;
}
void write(int x){if(x>9) write(x/10); putchar(x%10^48);	}
int n,Q,a[N],x[N],mx,suma[N];
void solve1(){
	n=read(),Q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	mx=0;
	for(int i=1;i<=n;i++){
		mx=max(mx,a[i]);
		suma[i]=suma[i-1]+a[i];
	}
	int b,y,R;
	for(int i=1;i<=Q;i++){
		b=read(),y=read(),R=read();
		int l=upper_bound(x+1,x+1+n,y)-x-1,r=lower_bound(x+1,x+1+n,y)-x;
		bool t=1; int num=0;
		while(r>0&&num<2){
			if(t==1){
				if(r>n||R<x[r]-y) break;
				if(b>=mx){
					int ll=r,rr=n,mid,res=-1;
					while(ll<=rr){
						mid=ll+rr>>1;
						if(R>=x[mid]-y) res=mid,ll=mid+1;
						else rr=mid-1;
					}
					if(res!=-1) b+=suma[res]-suma[r-1];
					break;
				}				
				R-=x[r]-y,y=x[r];
				if(b>=a[r])
					b+=a[r],r++,num=0;
				else t=0,num++;
			}
			else {
				if(l<1||R<y-x[l]) break;
				if(b>=mx){
					int ll=1,rr=l,mid,res=-1;
					while(ll<=rr){
						mid=ll+rr>>1;
						if(R>=y-x[mid]) res=mid,rr=mid-1;
						else ll=mid+1;
					}
					if(res!=-1) b+=suma[l]-suma[res-1];
					break;
				}
				R-=y-x[l],y=x[l];
				if(b>=a[l]) b+=a[l],l--,num=0;
				else t=1,num++;
			}
		}
		write(b);
		if(i!=Q) putchar(' ');
	}
	putchar('\n');
}
int f[N];
void solveC(){
	n=read(),Q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=1;i<=n;i++) suma[i]=suma[i-1]+a[i];
	for(int i=1;i<=n;i++) f[i]=a[i]-suma[i-1];
	for(int i=1;i<=n;i++) f[i]=max(f[i],f[i-1]);
	int b,y,R;
	for(int i=1;i<=Q;i++){
		b=read(),y=read(),R=read();
		int l=1,r=n,mid,res=0;
		while(l<=r){
			mid=l+r>>1;
			if(b>=f[mid]&&R>=x[mid]-y) res=mid,l=mid+1;
			else r=mid-1; 
		}
		b+=suma[res];
		write(b);
		if(i!=Q) putchar(' ');
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C=read(),T=read();
	while(T--){
		if(15<=C&&C<=17)
			solveC();
		else solve1();
	}
	return 0;
}
