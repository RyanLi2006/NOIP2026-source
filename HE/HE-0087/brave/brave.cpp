#include <bits/stdc++.h>
#define ll long long
using namespace std;
int const MN=1000501;
int C,T;
int n,q,a[MN],x[MN],s[MN],L[MN],R[MN],e[MN];
ll sm[MN];
void solve1(){
	scanf("%d%d",&n,&q);
	int B=sqrt(ceil(1.0*n/30));
	int m=ceil(1.0*n/B);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}for(int i=1;i<=n;i++){
		scanf("%d",&x[i]);
	}for(int i=1,ss;i<=m;i++){
		L[i]=(i-1)*B+1,R[i]=min(n,i*B);
		s[i]=ss=sm[i]=0;
		for(int j=L[i];j<=R[i];j++){
			if(ss<a[j]){
				s[i]+=a[j]-ss;
				ss=a[j];
			}sm[i]+=a[j],ss+=a[j];
		}e[i]=ss=0;
		for(int j=R[i];j>=L[i];j--){
			if(ss<a[j]){
				e[i]+=a[j]-ss;
				ss=a[j];
			}ss+=a[j];
		}
	}for(int i=1,y;i<=q;i++){
		ll b,r;
		scanf("%lld%d%lld",&b,&y,&r);
		int p=lower_bound(x+1,x+1+n,y)-x;
		if(p==n+1){
			printf("%lld ",b);
			continue;
		}int l=p-1;
		while(b>=a[p]||b>=a[l]){
			bool bo=0;
			int pp=upper_bound(x+1,x+1+n,y+r)-x-1;
			if(pp<p)break;
			int u=ceil(1.0*p/B),ue=ceil(1.0*pp/B);
			for(;p<=min(R[u],pp);p++){
				r-=x[p]-y;y=x[p];
				if(b<a[p]){bo=1;break;}
				b+=a[p];
			}if(p==pp+1)break;
			if(!bo){
				for(int i=u+1;i<=ue-1;i++){
					if(b<s[i]){
						p=L[i];
						for(;p<=R[i];p++){
							r-=x[p]-y;y=x[p];
							if(b<a[p]){bo=1;break;}
							b+=a[p];
						}break;
					}r-=x[R[i]]-y;y=x[R[i]];
					b+=sm[i],p=R[i]+1;
				}if(p==R[ue-1]+1){
					for(;p<=pp;p++){
						r-=x[p]-y;y=x[p];
						if(b<a[p]){bo=1;break;}
						b+=a[p];
					}if(!bo)break;
				}
			}
			bo=0;
			pp=lower_bound(x+1,x+1+n,y-r)-x;
			if(pp>l)break;
			u=ceil(1.0*l/B),ue=ceil(1.0*pp/B);
			for(;l>=max(L[u],pp);l--){
				r-=y-x[l];y=x[l];
				if(b<a[l]){bo=1;break;}
				b+=a[l];
			}if(l==pp-1)break;
			if(!bo){
				for(int i=u-1;i>=ue+1;i--){
					if(b<e[i]){
						l=R[i];
						for(;l>=L[i];l--){
							r-=y-x[l];y=x[l];
							if(b<a[l]){bo=1;break;}
							b+=a[l];
						}break;
					}r-=y-x[L[i]];y=x[L[i]];
					b+=sm[i],l=L[i]-1;
				}if(l==L[ue+1]-1){
					for(;l>=pp;l--){
						r-=y-x[l];y=x[l];
						if(b<a[l]){bo=1;break;}
						b+=a[l];
					}if(!bo)break;
				}
			}
			
		}printf("%lld ",b);
	}printf("\n");
}void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}for(int i=1;i<=n;i++){
		scanf("%d",&x[i]);
	}for(int i=1,y;i<=q;i++){
		ll b,r;
		scanf("%lld%d%lld",&b,&y,&r);
		int p=lower_bound(x+1,x+1+n,y)-x;
		if(p==n+1){printf("%lld ",b);continue;}
		int l=p-1;
		while(b>=a[p]||b>=a[l]){
			while(p<=n&&r>=x[p]-y){
				r-=x[p]-y;y=x[p];
				if(b<a[p])break;
				b+=a[p];p++;
			}if(p==n+1||r<x[p]-y)break;
			while(l>=1&&r>=y-x[l]){
				r-=y-x[l];y=x[l];
				if(b<a[l])break;
				b+=a[l];l--;
			}if(l==0||r<y-x[l])break;
		}printf("%lld ",b);
	}printf("\n");
}int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	if(C>=10)while(T--)solve1();
	else while(T--)solve();
	return 0;
}
