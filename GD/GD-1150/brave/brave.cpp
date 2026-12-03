//
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+5;

int a[MAXN],x[MAXN];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _,t;
	scanf("%lld %lld",&_,&t);
//	if (_<=12){
		while (t--){
			int n,q;
			scanf("%lld %lld",&n,&q);
			for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
			for (int i=1;i<=n;i++) scanf("%lld",&x[i]);
			while (q--){
				int fnum,pos,tim;
				scanf("%lld %lld %lld",&fnum,&pos,&tim);
				int tmp=1;
				int id=lower_bound(x+1,x+1+n,pos)-x;
				int l=id-1,r=id+1;
				if (id>n){
					printf("%lld",fnum);
					if (q) printf(" ");
					continue;
				}
				tim-=abs(x[id]-pos);
				pos=x[id];
				int num=fnum;
				if (a[id]<=num) num+=a[id];
				else tmp=-1,r=id;
				if (tim==0){
					printf("%lld",num);
					if (q) printf(" ");
					continue;
				}
				else if (tim<0){
					printf("%lld",fnum);
					if (q) printf(" ");
					continue;
				}
				while (tim){
					if (a[l]>num and a[r]>num) break;
					if (tmp==1){
						if (r>n) break;
						else{
							if (tim<x[r]-pos) break;
							tim-=x[r]-pos;
							pos=x[r];
							if (a[r]<=num) num+=a[r],r++;
							else tmp=-1;
						}
					}
					else{
						if (l<1) break;
						else{
							if (tim<pos-x[l]) break;
							tim-=pos-x[l];
							pos=x[l];
							if (a[l]<=num) num+=a[l],l--;
							else tmp=1;
						}
					}
				}
				printf("%lld",num);
				if (q) printf(" ");
			}
			printf("\n");
		}
//	}

	return 0;
}

