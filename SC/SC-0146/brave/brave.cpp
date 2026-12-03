#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5+10;
struct monst{
	ll a,x;
}a[N];
int n;
//int dfs(int l,int p,ll v){
//	if(a[p].x-l>v){
//		return v;
//	}
//}
void cha(ll q,ll y,ll v){
	int l=0,r=n+1,mid;
	while(l+1<r){
		mid=(l+r)>>1;
		if(a[mid].x>y)r=mid;
		else l=mid;
	}
//	cout<<r<<":::\n";
	int pb=0,lb=r-1,rb;
	while(v){
//		dfs(y,r,v)
		int flag=0;
		while(!flag){
			if(a[r].x-y>v||r==n+1){
				printf("%lld ",q);
				return;
			}
			v-=a[r].x-y;
//			cout<<v<<":\n";
			y=a[r].x;
			if(q>=a[r].a){
				q+=a[r].a;
//				a[r].a=0;
				pb=0;
			}else {
				flag=1;
				pb++;
			}
			r++;
		}
		if(pb>=2){
			printf("%lld ",q);
			return;
		}
		rb=r-1;
		r=lb;
		while(flag){
			if(y-a[r].x>v||r==0){
				printf("%lld ",q);
				return;
			}
			v-=y-a[r].x;
			y=a[r].x;
			if(q>=a[r].a){
				q+=a[r].a;
//				a[r].a=0;
				pb=0;
			}else {
				flag=0;
				pb++;
			}
			r--;
		}
		if(pb>=2){
			printf("%lld ",q);
			return;
		}
		lb=r+1;
		r=rb;
	}
}
bool cmp(monst a,monst b){
	return a.x<b.x;
}
void solve(){
	int q;
	ll r,b,y;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i].a);
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i].x);
	}
	sort(a+1,a+1+n,cmp);
	while(q--){
		scanf("%lld%lld%lld",&b,&y,&r);
		cha(b,y,r);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
		printf("\n");
	}
	return 0;
}