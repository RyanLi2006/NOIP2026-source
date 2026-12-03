#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50,mod=1e9+7;
int n,p,ans=0,a[N],b[N],tmp[N];
int pw(int a,int k){
	int res=1;
	while(k){
		if(k&1) res*=a,res%=mod;
		a*=a,a%=mod;k>>=1;
	}return res;
}
bool check(){
	for(int i=1;i<=n;i++){
		if(b[i]==i){
			int L=i,R=i;b[i]=-1;
			while(true){bool fl=0;
				if(L>1){
					if(b[L-1]==-1) L--,fl=1;
					else if(b[L-1]>=L&&b[L-1]<=R) b[L-1]=-1,L--,fl=1;
				}
				if(R<n){
					if(b[R+1]==-1) R++,fl=1;
					else if(b[R+1]>=L&&b[R+1]<=R) b[R+1]=-1,R++,fl=1;
				}
				if(fl==0) break;
			}
		}
	}int fl=1;
	for(int i=1;i<=n;i++){
		if(b[i]==-1||b[i]==a[i]) continue;
		fl=0;break;
	}return fl;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) b[i]=tmp[i];
		if(!check()) return;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=tmp[i];
		ans+=pw(p,sum);ans%=mod;
		return;
	}for(int i=0;i<=n;i++) tmp[x]=i,dfs(x+1),tmp[x]=0;
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		cin>>n>>p;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);cout<<ans<<"\n";
	}
	return 0;
}//8
