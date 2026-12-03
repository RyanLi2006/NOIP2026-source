#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=5e3+10;
const ll mod=1e9+7;
int C,t;
int n;
ll pp;
ll a[N],b[N],c[N];
int l[N],r[N],p[N],cnt[N];
ll v[N];
ll ans;
ll qpow(ll a,ll b){
	ll ans=1;
	a%=mod;
	while(b>0){
		if(b&1){
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return ans;
}
void dfs(int x){
	if(x==n+1){
		ll tot=0;
		int now=0;
		for(int i=1;i<=n;i++){
			if(b[i]==a[i]){
				now++;
				cnt[i]=now;
			}else{
				cnt[i]=1;
			}
			tot+=b[i];
		}
		for(ll msk=0;msk<(1ll<<now);msk++){
			for(ll i=1;i<=n;i++){
				p[i]=i;
				if((b[i]==a[i]?((msk>>cnt[i]-1)&1):b[i]!=a[i])){
					l[i]=min(i,b[i]);
					r[i]=max(i,b[i]);
					v[i]=b[i];
				}else{
					v[i]=-1;
				}
				c[i]=a[i];
			}
//			cout<<"situation\n";
//			for(int i=1;i<=n;i++){
//				cout<<b[i]<<' ';
//			}
//			cout<<endl;
			bool f=1;
			do{
				f=1;
				for(int i=1;i<=n;i++){
					if(v[p[i]]==-1){
						continue;
					}
//					cout<<"from "<<l[p[i]]<<" to "<<r[p[i]]<<" v "<<v[p[i]]<<endl;
					for(int j=l[p[i]];j<=r[p[i]];j++){
						c[j]=v[p[i]];
					}
				}
				for(int i=1;i<=n;i++){
					if(c[i]!=b[i]){
//						cout<<"Fail at "<<i<<" c "<<c[i]<<" b "<<b[i]<<endl;
						f=0;
						break;
					}
				}
				if(f){
					ans+=qpow(pp,tot);
					break;
				}
			}while(next_permutation(p+1,p+n+1));
			if(f){
//				cout<<"Success\n";
				break;
			}
		}
		ans%=mod;
		return;
	}
	for(int i=min(1ll,a[x]);i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>t;
	while(t--){
		ans=0;
		cin>>n>>pp;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
