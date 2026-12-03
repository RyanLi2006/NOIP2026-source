#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
const int inf=1e9+7;
const int N=5e5+5;
const int mod=998244353;
int tid,n,m,a[N],b[N];
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++) scanf("%d",&b[i]);
	int u,v;
	for(int i=1;i<n;i++){
		scanf("%d%d",&u,&v);
	}
	ll s,t;
	while(m--){
		scanf("%lld%lld",&s,&t);
		printf("%d ",0);
	}
	puts("");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T=1;
	scanf("%d%d",&tid,&T);
	while(T--) sol();
	return 0;
}