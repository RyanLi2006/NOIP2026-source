#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
const int inf=1e9+7;
const int N=2e5+5;
const int mod=998244353;
int tid,T,a,b;
ll ans=0;
inline void get(int g){
	int x=g-a%g;
	if(x==g) x=0;
	//printf("get:%d %d\n",g,x);
	ll res=(1ll*(a+x)*(b+x)/g);
	ans=min(ans,res);
}
void sol(){
	scanf("%d%d",&a,&b);
	if(a==b){
		printf("%d\n",a);
		return;
	}
	if(a>b) swap(a,b);
	int d=b-a;
	ans=1ll*a*b;
	for(int i=1;i*i<=d;i++){
		if(d%i) continue;
		get(i),get(d/i);
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&tid,&T);
	while(T--) sol();
	return 0;
}