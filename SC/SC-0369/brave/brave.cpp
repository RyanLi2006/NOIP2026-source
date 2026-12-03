#include<bits/stdc++.h>
using namespace std;
const int MAXN = 6e5 + 7;
int c,T;
int n,q;
int v,p,t,d;
struct lz{
	int p,v;
	bool live;
} a[MAXN];
int runbro(){
	scanf("%d%d%d",&v,&p,&t);
	bool bo=true;
	while(1){
		if(bo){
			while(bo){
				if(p>a[n].p) return v;
				if(p==a[n].p&&v>a[n].v) return v;
				for(int i=1;i<=n;i++){
					if(a[i].p>=p&&a[i].live==true){
						d=a[i].p-p;
						if(d>t) return v;
						t-=d;
						p=a[i].p;
						if(a[i].v>v){
							bo=false;
							break;
						}
						else{
							v+=a[i].v;
							a[i].live=false;
							break;
						}
					}
				}
			}
		}
		if(!bo){
			while(!bo){
				if(p<a[1].p) return v;
				if(p==a[1].p&&a[1].v<v) return v;
				for(int i=n;i>=1;i--){
					if(a[i].p<=p&&a[i].live==true){
						d=p-a[i].p;
						if(d>t) return v;
						t-=d;
						p=a[i].p;
						if(a[i].v>v){
							bo=true;
							break;
						}
						else{
							v+=a[i].v;
							a[i].live=false;
							break;
						}
					}
				}
			}
		}
	}
	return 0;
}
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i].v);
	}
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i].p);
	}
	while(q--){
		for(int i=1;i<=n;i++){
			a[i].live=true;
		}
		printf("%d ",runbro());
	}
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
		printf("\n");
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 21
4 5 1000000000000000
*/