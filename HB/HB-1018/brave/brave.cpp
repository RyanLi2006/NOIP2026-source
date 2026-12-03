#include <bits/stdc++.h>
using namespace std;
#define int long long
int C,T,n,q,a[500010],x[500010],b,y,r,d;
stack < pair < int , int > > le,ri;
void solve(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
	for(int i=1;i<=n;++i) scanf("%lld",&x[i]);
	x[n+1]=1e18,x[0]=-1e18,d=-1;
	scanf("%lld%lld%lld",&b,&y,&r);
	for(int i=1;x[i]<y;++i){le.push({x[i],a[i]});}
	for(int i=n;x[i]>y;--i){ri.push({x[i],a[i]});}
	while(q--){
		if(d!=-1){
			scanf("%lld%lld%lld",&b,&y,&r);
			while(!le.empty()&&le.top().first>y){ri.push(le.top());le.pop();}
			while(!ri.empty()&&ri.top().first<y){le.push(ri.top());ri.pop();}
		}
		d=1;
		while(1){
			if((le.empty()&&d==0)||(ri.empty()&&d==1)||(!le.empty()&&!ri.empty()&&le.top().second>b&&ri.top().second>b)||r==0) break;
			if(d==1){
				while(!ri.empty()&&b>=ri.top().second){
					if(ri.top().first-y>r){r=0;break;}
					else{b+=ri.top().second,r-=ri.top().first-y,y=ri.top().first;ri.pop();}
				}
				if(ri.empty()) break;
				d=0;
			}
			else{
				while(!le.empty()&&b>=le.top().second){
					if(y-le.top().first>r){r=0;break;}
					else{b+=le.top().second,r-=y-le.top().first,y=le.top().first;le.pop();}
				}
				if(le.empty()) break;
				d=1;
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
	while(!le.empty()) le.pop();
	while(!ri.empty()) ri.pop();
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--) solve();
	return 0;
}
