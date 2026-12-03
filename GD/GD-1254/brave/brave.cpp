#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
using ll=long long;
int n,q,a[N],x[N];
set<array<int,2>> s;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;scanf("%d %d",&C,&T);
	while(T--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;++i) scanf("%d",a+i);
		for(int i=1;i<=n;++i) scanf("%d",x+i);
		while(q--){
			int y;ll b,t;scanf("%lld %d %lld",&b,&y,&t),s.clear();
			int l=lower_bound(x+1,x+n+1,y)-x,r=l,it=l,p=1;
			while(it>=1&&it<=n&&abs(y-x[it])<=t&&s.find({l,r})==s.end()){
//				cout<<"it"<<it<<" "<<l<<" "<<r<<endl;
				s.insert({l,r}),t-=abs(y-x[it]),y=x[it];
				if(b>=a[it]) b+=a[it],it=p?++r:--l;
				else it=p?(--r,--l):(++l,++r),p^=1;
			}printf("%lld ",b);
		}puts("");
	}
	return 0;
}
/*
0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000
*/
