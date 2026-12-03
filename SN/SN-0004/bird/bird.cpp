//SN-0004 xiangxyzfdzx lyh
#include<bits/stdc++.h>
using namespace std;
const int N=5005,p=1e9+7;
int c,T,n,bc,a[N],bp[N*N],f[2][43046721],tmp[N],pw[N],st[N];
int b[N],fl[N],ans;
inline void check(){
	int sum=0;
	for(int i=1;i<=n;i++) sum+=b[i];
	ans=(ans+bp[sum])%p;
}
vector<int>ve[N];
inline void dfs(int x){
	if(x>n) return check();
	int xz=1,fc=0,fd=0;
	for(int i:ve[x]) if(fl[i]&&i<x) fc=1;
	for(int i=x-1;i;i--) if(fl[i]||b[i]>=x){
		xz=i+1;
		break;
	}
	for(int i=x-1;i;i--) fd|=(!fl[i]&&b[i]>=x);
	if(!fc) for(int i=xz;i<=n;i++) b[x]=i,fl[x]=0,dfs(x+1);
	if(fd) return;
	if(!a[x]||a[x]>x) b[x]=a[x],fl[x]=1,dfs(x+1);
	else if(a[x]<x&&fl[a[x]]) b[x]=a[x],fl[x]=1,dfs(x+1);
}
inline void solve(){
	cin>>n>>bc,bp[0]=pw[0]=1,ans=0;
	for(int i=0;i<=n;i++) ve[i].clear();
	for(int i=1;i<=n;i++) cin>>a[i],ve[a[i]].push_back(i);
	for(int i=1;i<=n*n;i++) bp[i]=1ll*bp[i-1]*bc%p;
	for(int i=1;i<=n;i++) pw[i]=pw[i-1]*3;
	f[0][0]=1;
	if(n<=6){
		dfs(1),cout<<ans<<"\n";
		return;
	}
	for(int id=1,e=1;id<=n;id++,e^=1){
		int lmx=pw[id-1],mx=pw[id];
		for(int s=0;s<mx;s++) f[e][s]=0;
		for(int s=0,t;s<lmx;s++) if(f[e^1][s]){
			for(int i=1,nw=s;i<=n;i++) tmp[i]=nw%3,nw/=3;
			int fc=0,tp=0,mx=0;
			for(int i:ve[id]) if(tmp[i]==2&&i<id) fc=1;
			for(int i=id-1;i;i--){
				if(!tmp[i]) st[++tp]=i;
				if(tmp[i]==2) mx=max(mx,i);
			}
			if(!fc){
				t=s;
				int sum=1,num=0;
				for(int i=1;i<=tp;i++){
					for(int j=max(mx+1,st[i]+1);j<=id;j++)
						f[e][t+pw[id-1]]=(f[e][t+pw[id-1]]+1ll*f[e^1][s]*bp[j]%p*sum)%p;
					if(id<n) f[e][t]=(f[e][t]+1ll*f[e^1][s]*sum)%p;
					if(i==1&&st[i]==id-1){
						sum=0;
						break;
					}
					if(i==1) num=sum=bp[id-1];
					else if(i==2){
						for(int j=st[i-1];j<id-1;j++) num=(num+bp[j])%p;
						sum=1ll*sum*num%p;
					}
					else{
						for(int j=st[i-1];j<st[i-2];j++) num=(num+bp[j])%p;
						sum=1ll*sum*num%p;
					}
					t+=pw[st[i]-1];
				}
				for(int j=mx+1;j<=id;j++)
					f[e][t+pw[id-1]]=(f[e][t+pw[id-1]]+1ll*f[e^1][s]*bp[j]%p*sum)%p;
				if(id<n) f[e][t]=(f[e][t]+1ll*f[e^1][s]*sum)%p;
			}
			t=s;
			int sum=1,num=0;
			for(int i=1;i<=tp;i++){
				if(i==1&&st[i]==id-1){
					sum=0;
					break;
				}
				if(i==1) num=sum=bp[id-1];
				else if(i==2){
					for(int j=st[i-1];j<id-1;j++) num=(num+bp[j])%p;
					sum=1ll*sum*num%p;
				}
				else{
					for(int j=st[i-1];j<st[i-2];j++) num=(num+bp[j])%p;
					sum=1ll*sum*num%p;
				}
				t+=pw[st[i]-1];
			}
			if(!a[id]||a[id]>id||(a[id]<id&&tmp[a[id]]==2))
				f[e][t+pw[id-1]*2]=(f[e][t+pw[id-1]*2]+1ll*f[e^1][s]*sum%p*bp[a[id]])%p;
		}
	}
	for(int s=0,t;s<pw[n];s++) if(f[n&1][s]){
		for(int i=1,nw=s;i<=n;i++) tmp[i]=nw%3,nw/=3;
		int tp=0;
		for(int i=n;i;i--) if(!tmp[i]) st[++tp]=i;
		t=s;
		int sum=1,num=0;
		for(int i=1;i<=tp;i++){
			if(i==1) num=sum=bp[n];
			else if(i==2){
				for(int j=st[i-1];j<n;j++) num=(num+bp[j])%p;
				sum=1ll*sum*num%p;
			}
			else{
				for(int j=st[i-1];j<st[i-2];j++) num=(num+bp[j])%p;
				sum=1ll*sum*num%p;
			}
			t+=pw[st[i]-1];
		}
		ans=(ans+1ll*f[n&1][s]*sum)%p;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//gugugaga whitetigerjiayou
