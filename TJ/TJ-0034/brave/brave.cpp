#include<bits/stdc++.h>
using namespace std;
#define int long long
#define i128 __int128
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define pii pair<int,int>
#define pli pair<ll,int>
#define pb push_back
const int N=2e5+25; 

int C;
int n,q;
int a[N],na[N],dna[N];
int mxa[N],sumx[N],suma[N];


void solve0(){
	for (int Q=1;Q<=q;++Q){
		int b,y,f,fwd=1;
		cin>>b>>y>>f;
		int l=0,r;
		for (int i=1;i<=n;++i){
			if (dna[i]<y) l=i;
			else break;
		}
		r=l+1;
		int cnt=0;
		for (int gm=1;gm<=(n<<2);++gm){
			if (fwd==1){
				if (r==n+1) break;
				f-=(dna[r]-y);
				y=dna[r];
				if (f>=0){
					if (b>=a[r]) b+=a[r],++r,cnt=0;
					else fwd=0,++cnt;
				}
				if (f<=0) break;
				if (cnt>=2) break;
			}
			else{
				if (l==0) break;
				f-=(y-dna[l]);
				y=dna[l];
				if (f>=0){
					if (b>=a[l]) b+=a[l],--l,cnt=0;
					else fwd=1,++cnt;
				}
				if (f<=0) break;
				if (cnt>=2) break;
			}
		}
		cout<<b;
		if (Q<q) cout<<" ";
	}
}
void solvec(){
	memset(mxa+1,0,sizeof(mxa[0])*n);
//	int sum=0;
	for (int i=1;i<=n;++i) na[i]=a[i]-suma[i-1],suma[i]=suma[i-1]+a[i],sumx[i]=dna[i]-dna[1];//suma[i]+=a[i];
	for (int i=1;i<=n;++i) mxa[i]=max(mxa[i-1],na[i]); 
	for (int i=1;i<=q;++i){
		int b,y,r;
		cin>>b>>y>>r;
		int d=dna[1]-y;
		r-=d;
		int ans1=upper_bound(mxa+1,mxa+n+1,b)-mxa;--ans1;
		int ans0=upper_bound(sumx+1,sumx+n+1,r)-sumx;--ans0;
		int ans=min(ans1,ans0);
		cout<<b+suma[ans];
		if (i<q) cout<<" ";
	}
}

int T;
	
void solve(){
	cin>>n>>q;
	for (int i=1;i<=n;++i) cin>>a[i];
	for (int i=1;i<=n;++i) cin>>dna[i];
	if (C>=15 && C<=17) solvec();
	else solve0();
	if (T) cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while (T--) solve();
	return 0;
} //brave
