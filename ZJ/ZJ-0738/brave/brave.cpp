#include<bits/stdc++.h>
#define fi first
#define se second
#define int long long
using namespace std;
typedef pair<int,int> pii;
const int N=5e5+7;
int c,T,n,q,a[N],x[N],atk[N];
int lsh[N],len;
struct query{int b,y,r;}qry[N];
int L[N],R[N];
inline void del(int x){
	L[R[x]]=L[x];
	R[L[x]]=R[x];
}
void solve1(){
	for(int i=1;i<=q;i++){
		for(int j=1;j<=len;j++){
			if(j!=1) L[j]=j-1;
			if(j!=len) R[j]=j+1;
		}
		int p=lower_bound(lsh+1,lsh+len+1,qry[i].y)-lsh,b=qry[i].b,r=qry[i].r,d=1,la=0;
		int t=lsh[p]-qry[i].y;
		if(t>r){
			cout<<b<<" ";
			continue ;
		}
		r-=t;	
		if(b>=atk[p]) b+=atk[p],del(p);
		else d=-d;
		while(1){
			if(d==1){
				int t=lsh[R[p]]-lsh[p];
				if(t>r) break;
				r-=t;p=R[p];
			}else{
				int t=lsh[p]-lsh[L[p]];
				if(t>r) break;
				r-=t;p=L[p];
			}
			if(b>=atk[p]) b+=atk[p],del(p);
			else d=-d;
			if(d==1&&atk[p]>b&&atk[R[p]]>b) break;
			if(d==-1&&atk[p]>b&&atk[L[p]]>b) break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void solve(){
	len=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i],lsh[++len]=x[i];
	for(int i=1;i<=q;i++) cin>>qry[i].b>>qry[i].y>>qry[i].r;
	lsh[++len]=-1e18,lsh[++len]=1e18;
	sort(lsh+1,lsh+len+1);
	len=unique(lsh+1,lsh+len+1)-lsh-1;
	for(int i=1;i<=len;i++) atk[i]=0;
	for(int i=1;i<=n;i++){
		int p=lower_bound(lsh+1,lsh+len+1,x[i])-lsh;
		atk[p]=a[i];
	}
	solve1();
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}