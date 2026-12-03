#include<bits/stdc++.h>
#define LL long long
using namespace std;
const LL mod=1000000007;
LL Tid,T,n,p;
LL a[5005],tmp[8],t[8];
bool vis[8][8][8][8][8][8];
struct tni{
	LL s[8];
	void clear(){
		memset(s,0,sizeof(s));
	}
}d[1000005];
LL ksm(LL x,LL y){
	LL res=1,base=x;
	while(y){
		if(y&1) res=res*base%mod;
		base=base*base%mod;
		y>>=1;
	}
	return res;
}
void solve(){
	cin>>n>>p;
	memset(a,0,sizeof(a));
	for(LL i=1;i<=n;i++) cin>>a[i];
	LL h=0,tail=0;
	tail++;
	d[tail].clear();
	for(LL i=1;i<=n;i++) d[tail].s[i]=a[i];
	memset(tmp,0,sizeof(tmp));
	memset(t,0,sizeof(t));
	memset(vis,0,sizeof(vis));
	vis[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
	LL ans=0;
	while(h<tail){
		h++;
		LL cnt=0;
		for(LL i=1;i<=n;i++) tmp[i]=d[h].s[i],cnt+=tmp[i];
		ans=(ans+ksm(p,cnt))%mod;
		for(LL i=1;i<=n;i++){
			for(LL j=i;j<=n;j++){
				for(LL col=i;col<=j;col++){
					for(LL k=1;k<=n;k++) t[k]=tmp[k];
					for(LL k=i;k<=j;k++) t[k]=col;
					if(!vis[t[1]][t[2]][t[3]][t[4]][t[5]][t[6]]){
						vis[t[1]][t[2]][t[3]][t[4]][t[5]][t[6]]=1;
						tail++;
						d[tail].clear();
						for(LL o=1;o<=n;o++) d[tail].s[o]=t[o];
					}
				}
			}
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>Tid>>T;
	while(T--) solve();
	return 0;
}
