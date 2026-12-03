#include<bits/stdc++.h>
using namespace std;
const int N=32;
int c,t,a,b,u;
long long ans;
int p[N],cnt[N],tot;
void dfs(int k,int s){
	if(k>tot){
		long long v=1ll*((b-1)/s+1)*s;
		long long h=1ll*(u+v)*v/s;
		if(ans==-1)ans=h;
		else ans=min(ans,h);
		return;
	}
	dfs(k+1,s);
	for(int i=1;i<=cnt[k];i++){
		s=s*p[k];dfs(k+1,s);
	}
}
void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a==b){
		cout<<a<<'\n';return ;
	}
	u=a-b;tot=0;int w=u;ans=-1;
	for(int i=2;i*i<=w;i++){
		if(w%i==0){
			tot++;p[tot]=i;cnt[tot]=0;
			while(w%i==0){
				cnt[tot]++;
				w/=i;
			}
		}
	}
	if(w>1){
		tot++;p[tot]=w;cnt[tot]=1;
	}
	dfs(1,1);
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}

