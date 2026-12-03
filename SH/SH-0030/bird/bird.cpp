#include<bits/stdc++.h>
using namespace std;
const int N=10,M=1e9+7;
int n,P,a[N],st[N],_,c;
long long ans,mi[N];
bool chk(int l,int r){
	if(l>r) return 1;
	for(int i=l;i<=r;i++){
		int p=a[i],q=i;
		if(p==q) continue;
		if(p>r || p<l) return 0;
		if(p>q) swap(p,q);
		for(int j=p;j<=q;j++)
		if(a[j]==i) return 0;
	}
	return 1;
}
void dfs(int p){
	if(p==n+1){
		for(int j=0;j<(1<<n);j++){
			int x=j,lst=1;
			for(int i=1;i<=n;i++){
				if(x&1){
					if(a[i]!=st[i]) break;
					if(!chk(lst,i-1)) break;
					lst=i+1;
				}
				x>>=1;
			}
			if(chk(lst,n)){
				long long sum=1;
				for(int i=1;i<=n;i++) sum=sum*mi[a[i]]%M;
				ans=(ans+sum)%M;
				return;
			}
		}
		return;
	}
	if(st[p]==0){a[p]=0;dfs(p+1);}
	for(int i=1;i<=n;i++){
		a[p]=i;
		dfs(p+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>_;
	while(_--){
		cin>>n>>P;mi[0]=1;
		for(int i=1;i<=n;i++) mi[i]=mi[i-1]*P%M;
		for(int i=1;i<=n;i++) cin>>st[i];
		dfs(1);
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}
