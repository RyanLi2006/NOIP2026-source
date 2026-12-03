#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,M=1e9+7;
typedef long long ll;
ll c,t,n,p,a[N],ans,b[N],cntt[N];
struct S{
	int l,r;
}cnt[N];
ll pow_(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1){
			res=res*a%M;
		}
		a=a*a%M;
		b>>=1;
	}
	return res;
}
bool check(){
	for(int i=1;i<=n;i++){
		if(!b[i]&&a[i]){
			return false;
		}
	}
	int l,r;
	for(int i=1;i<=n;i++){
		cntt[i]=a[i];
		cnt[i]={0,0};
	}
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			l=r=i;
			for(int j=1;j<=n;j++){
				if(b[j]==i&&cntt[j]!=i){
					l=min(l,j);
					r=max(r,j);
				}
			}
			for(int j=l;j<=r;j++){
				cntt[j]=-1;
			}
			if(k==n&&(l!=r||b[i]==i)){
				cnt[i]={l,r};
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(i==j||!cnt[i].l||!cnt[j].l){
				continue;
			}
			if(cnt[i].r==cnt[j].r&&cnt[i].l<=cnt[j].l){
				return false;
			}
		}
	}
	return true;
}
void dfs(int x){
	if(x>n){
		if(!check()){
			return;
		}
		int cnt=0;
		for(int i=1;i<=n;i++){
			cnt+=b[i];
		}
		ans=(ans+pow_(p,cnt))%M;
		return;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
