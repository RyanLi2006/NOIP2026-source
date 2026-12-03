#include<bits/stdc++.h>
using namespace std;
const int N=5010,P=1013,Mod=1e9+7;
long long c,t,n,p,ans,a[N],b[N],d[N];
map<unsigned long long,bool> mp;
long long qpow(long long a,long long p){
	long long res=1;
	while(p){
		if(p&1) res=res*a%Mod;
		a=a*a%Mod,p>>=1;
	}
	return res;
}
void total(){
	unsigned long long res=0;
	for(int i=1;i<=n;i++) res=res*P+b[i]+1;
	if(mp.count(res)) return ;
	mp[res]=1;
	long long sum=0;
	for(int i=1;i<=n;i++) sum+=b[i];
	ans=ans+qpow(p,sum)%Mod;
}
void dfs(int x){
	if(x>n){
		total();
		return ;
	}
	dfs(x+1);
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				int d[N];
				for(int k=l;k<=r;k++) d[k]=b[k];
				for(int k=l;k<=r;k++) b[k]=i;
				dfs(x+1);
				for(int k=l;k<=r;k++) b[k]=d[k];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) b[i]=a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
Ah,si je pouvais vivre dans l'eas,
le monde serait-il plus beau?
Nous pardonneras-tu,o chere mere?
L'eau dans son courant,fait danser nos vies.
Et la cite,elle nourrit.
Ainsi que toi,moi doux amour.

Non,le grand amour ne suffit pas.
Seul un adieu fleurira.
C'est notre histoire de vie,douce et amere.
Moi,je suis et serai toujours la,
a voir le monde et sa beaute.
Et ca ne changera jamais,jamais...
*/
