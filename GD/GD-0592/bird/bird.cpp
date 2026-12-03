#include<bits/stdc++.h>
#define gc getchar
#define ll long long 
using namespace std;
const int N=5e3+5,inf=1e9+7;
inline void re(int &s){
	s=0;
	char a=gc();
	short f=1;
	while(!isdigit(a)){
		if(a=='-') f=-1;
		a=gc();
	}
	while(isdigit(a)){
		s=(s<<3)+(s<<1)+(a-'0');
		a=gc();
	}
	s*=f;
}
inline ll qp(ll a,ll b,int inf){
	ll k=1;
	while(b){
		if(b&1) k=k*a%inf;
		a=a*a%inf;
		b>>=1; 
	}
	return k;
}
int c,n,x,y,t,p,a[N],cnt,b[N],d[N];
bool vis[N];
vector<ll>tmm;
ll tmp;
ll ans,an;
map<ll,int>q;
void dfs(int dep,int x){
	if(dep>cnt){
	//	if(t==2) cout<<"no";
		tmp=0,an=0;
		for(int i=1;i<=n;i++){
			tmp=tmp*10+a[i];
			an+=a[i];
			tmp%=inf;
		}
		tmm.push_back(tmp);
	//	if(!q[tmp]) 
	//	cout<<"an"<<an<<endl;
		if(!q[tmp])ans=(ans+qp(p,an,inf))%inf,q[tmp]++;
		return;
	}
	//int x=id;
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			tmp=0,an=0;
			vector<int>d;
			for(int i=l;i<=r;i++){
				d.push_back(a[i]);
				a[i]=x;
			}
			for(int i=1;i<=cnt;i++)if(!vis[b[i]]){
				vis[b[i]]=1;
				dfs(dep+1,b[i]);
				vis[b[i]]=0;
			}
			for(int i=l;i<=r;i++){
				a[i]=d[i-l];
			}
		//	for(int i=l;i<=r;i++) a[i]=d[i-l];
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	re(c);re(t);
	while(t--){
		for(ll i:tmm) q[i]=0;
	//	cout<<"T";
		ans=0;
		re(n);re(p);
		for(int i=1;i<=n;i++) re(a[i]);
		tmp=0,an=0;
		for(int i=1;i<=n;i++){
			d[i]=a[i];
			an+=a[i];
			tmp+=tmp*10+a[i];
			tmp%=inf;
		}
		q[tmp]++;
		ans+=qp(p,an,inf);
		ans%=inf;
		for(int s=1;s<(1<<n);s++){
			cnt=0;
			for(int i=1;i<=n;i++){
				a[i]=d[i];
				vis[i]=0;
				if(s&(1<<(i-1))) b[++cnt]=i;
			}
		//	for(int i=1;i<=cnt;i++) cout<<b[i]<<" ";
		//	cout<<endl;
			for(int i=1;i<=cnt;i++){
			//	vis[b[i]]=1;
				dfs(1,b[i]);
			//	vis[b[i]]=0;
			}
		}

		printf("%lld\n",ans);
	}
	return 0;
}
