#include<bits/stdc++.h>
#define ll long long
#define Zhu uii.
using namespace std;
ll read(){
	ll x=0;
	char c=getchar();
	while(c<'0' || c>'9'){
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
const int N=200005;
int _,T,n,q,w,r;
vector<int> e[N];
struct bomb{
	ll a,b;
}t[N];
ll ans;
bool cmp(bomb x,bomb y){
	return min(x.a,x.b)>min(y.a,y.b);
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	_=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			t[i].a=read(),t[i].b=read();
		}
		for(int i=1;i<n;i++){
			int u=read(),v=read();
			e[u].push_back(v),e[v].push_back(u);
		}
//		printf("0\n");
		sort(t+1,t+1+n,cmp);
		while(q--){		
			w=read(),r=read();
			ans=0;
			ll maxn=-1,maxm=-1;
			for(int i=n;i>w+r;i--){
				if(i==n){
					ans+=min(t[i].a,t[i].b);
					maxn=ans;
				}else if(i==n-1){
					ans+=min(t[i].a+maxn,t[i].b);
					maxm=min(t[i].a+maxn,t[i].b);
					if(maxm>maxn){
						swap(maxm,maxn);
					}
				}else{
					ll u=min(t[i].a+maxn+maxm,t[i].b);
					ans+=u;
					if(u>=maxn){
						maxm=maxn,maxn=u;
					}else if(u>=maxm){
						maxm=u;
					}
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
