#include<bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int pre[N];
int nxt[N];
int Pre(int u){
	if(u==pre[u]) return u;
	return pre[u]=Pre(pre[u]);
}
int Nxt(int u){
	if(u==nxt[u]) return u;
	return nxt[u]=Nxt(nxt[u]);	
}
void solve(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-inf;x[n+1]=inf;
	while(q--){
		int res,tp,r;cin>>res>>tp>>r;
		int op=1;
		for(int i=0;i<=n+1;i++){
			pre[i]=i;
			nxt[i]=i;
		}
		int em=lower_bound(x+1,x+1+n,tp)-x;
		em=Nxt(em);
		int num=0;
		while(1){
			//cout<<em<<" "; 
			r-=abs(x[em]-tp);
			if(r<0) break;
			tp=x[em];
			if(a[em]<=res){
				res+=a[em];
				nxt[em]=em+1;
				pre[em]=em-1;
				num=0;
			}
			else{
				op=-op;	
				num++;
			}
			if(num==3) break;
			if(op==1){
				em++;
				em=Nxt(em);
			}
			else{
				em--;
				em=Pre(em);
			}
		}
		cout<<res;
		if(q) cout<<" ";
	}
	cout<<"\n";
}
int mn[N];
int qh[N];
void solveC(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[n+1]=inf;
	for(int i=1;i<=n;i++){
		qh[i]=qh[i-1]+a[i];
		mn[i]=max(mn[i-1],a[i]-qh[i-1]);
	}
	//bool bo=1;
	while(q--){
		int res,tp,t;cin>>res>>tp>>t;
		int l=0,r=upper_bound(x+1,x+1+n,tp+t)-x-1;
		//if(bo) cerr<<l<<" "<<r<<"\n";
		//bo=0;
		while(l<r){
			int mid=l+r+1>>1;
			if(res>=mn[mid]) l=mid;
			else r=mid-1;
		}
		cout<<res+qh[l];
		if(q) cout<<" ";
	}cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	if(15<=c&&c<=17){
		while(t--) solveC();
		return 0;
	}
	while(t--) solve();
	return 0;
}
