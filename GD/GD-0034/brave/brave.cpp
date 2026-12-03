#include<bits/stdc++.h>
#define LL long long
#define pii pair<int,int>
using namespace std;
const int N=6e5+5;
int c,t,n,q,a[N],p[N],lb[N],rb[N],mxnl;
LL qz[N];
signed main(){
	freopen("brave1.in","r",stdin);
//	freopen("brave.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]),qz[i]=qz[i-1]+a[i];
		int stk[N],top=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&p[i]);
			while(top>0&&a[i]>=a[stk[top]])top--;
			stk[++top]=i;
			int l=0,r=top;
			while(l+1<r){
				int mid=l+r>>1;
				if(a[stk[mid]]>=a[i]*2)l=mid;
				else r=mid;
			}
			lb[i]=stk[l];
		}
		top=0,mxnl=p[n];
		for(int i=n;i>0;i--){
			while(top>0&&a[i]>=a[stk[top]])top--;
			stk[++top]=i;
			int l=0,r=top;
			while(l+1<r){
				int mid=l+r>>1;
				if(a[stk[mid]]>=a[i]*2)l=mid;
				else r=mid;
			}
			if(l==0)rb[i]=n+1;
			else rb[i]=stk[l];
		}
		while(q--){
			LL g,r;
			int o;
			scanf("%lld%d%lld",&g,&o,&r);
			if(o>mxnl){
				printf("%lld ",g);
				continue;
			}
			int R=lower_bound(p+1,p+n+1,o)-p,L=R-1,ch=0,wh=o;
//			cout<<R<<"Aiudgawd\n";
			bool fl=1;
			while(1){
				if(ch>=2)break;
				if(fl){
					r-=p[R]-wh,wh=p[R];
					if(r<0)break;
					if(g>=a[R]){
						ch=0;
						int rr=rb[R];
						if(wh+r<p[rr-1]){
							int rrr=upper_bound(p+1,p+n+1,wh+r)-p-1;
							g+=qz[rrr]-qz[R-1];
							break;
						}
						g+=qz[rr-1]-qz[R-1];
						if(rr==n+1)break;
						r-=p[rr]-p[R],wh=p[rr];
						R=rr;
					}
					else
						ch++,fl=0;
				}
				else{
					if(L==0)break;
					r-=wh-p[L],wh=p[L];
					if(r<0)break;
					if(g>=a[L]){
						ch=0;
						int ll=lb[L];
						if(wh-r>p[ll+1]){
							int lll=lower_bound(p+1,p+n+1,wh-r)-p;
//							cout<<lll<<"ASdoiuawd\n";
							g+=qz[L]-qz[lll-1];
							break;
						}
						g+=qz[L]-qz[ll];
						if(ll==0)break;
						r-=p[L]-p[ll],wh=p[ll];
						L=ll;
					}
					else
						ch++,fl=1;
				}
			}
			printf("%lld ",g);
		}
		printf("\n");
	}
	
	return 0;
}
