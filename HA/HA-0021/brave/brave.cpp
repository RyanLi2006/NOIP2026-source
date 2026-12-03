#include<bits/stdc++.h>
using namespace std;
#define intt long long
namespace IO{
	inline intt read(){
		intt x=0,f=1;char ch=getchar();
		for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')f=-1;
		for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
		return x*f;
	}
	inline void write(intt x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+'0');return;
	}
	inline void print(intt x,bool fl=1){
		write(x);if(fl)putchar('\n');
		else putchar(' ');return;
	}
}using namespace IO;
namespace Code{
	#define For(i,a,b) for(intt i=a;i<=b;i++)
	#define Rep(i,a,b) for(intt i=a;i>=b;i--)
	#define mk make_pair
	#define pb push_back
	typedef pair<intt,intt>PII;
	typedef vector<intt>Vntt;
	const intt N=5e5+10;
	intt A[N],X[N];
	intt sum[N],suf[N],pre[N]; 
	inline void main(intt id){
		intt n=read(),q=read();
		For(i,1,n)A[i]=read();
		For(i,1,n)X[i]=read();
		For(i,1,n)sum[i]=sum[i-1]+A[i];
		For(i,1,n)pre[i]=max(A[i],pre[i-1]-A[i]);
		Rep(i,n,1)suf[i]=max(A[i],suf[i+1]-A[i]);
		For(i,1,q){
			intt b=read(),y=read(),t=read();
			intt p=lower_bound(X+1,X+n+1,y)-X;
			intt l=p-1,r=p;
			while(t>=0){
				if(A[r]>b&&A[l]>b)break;
				while(r<=n){
					if(suf[r]<=b){
						intt q=upper_bound(X+1,X+n+1,y+t)-X-1;
						if(q>=r-1)b+=sum[q]-sum[r-1];
						t=-1;r=q+1;
						break;
					}
					t-=X[r]-y;
					if(t>=0)y=X[r];
					else break;
					if(A[r]<=b)b+=A[r],r++;
					else break;
				}if(r==n+1)break;
				if(t<0)break;
				while(l>=1){
					if(pre[l]<=b){
						intt q=lower_bound(X+1,X+n+1,y-t)-X;
						if(q-1<=l)b+=sum[l]-sum[q-1];
						t=-1;l=q-1;
						break;
					}
					t-=y-X[l];
					if(t>=0)y=X[l];
					else break;
					if(A[l]<=b)b+=A[l],l--;
					else break;
				}if(l==0)break;
			}print(b,i==q);
		}For(i,1,n)pre[i]=suf[i]=sum[i]=A[i]=X[i]=0;
		return;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	intt c=read(),T=read();
	while(T--)Code::main(T);
	return 0;
}

