#include<bits/stdc++.h>
using namespace std;
int const N=5e5+114;
int n,q;
struct mon{//monster
	int p;//position
	int atk;//attack
};
vector<mon> xa;
vector<mon> xb;
bool cmp(mon a,mon b){
	return a.p<b.p;
}
void solve(){
	int b,y;
	long long r;
	scanf("%d%d%lld",&b,&y,&r);
}
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=0;i<n;i++) scanf("%d",&xb[i].p);
		for(int i=0;i<n;i++) scanf("%d",&xb[i].atk);
		while(xb.end().p>=0){
			xa.push_back(xb.end());
			xb.pop_back();
		}
		sort(xb.begin(),xb.end(),cmp);
		while(q--) solve();
	}
	return 0;
}
