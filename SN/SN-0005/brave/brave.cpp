#include <bits/stdc++.h>
#define ll long long 
#define For(i,l,r) for(int i=(l);i<=(r);i++)
#define Rep(i,r,l) for(int i=(r);i>=(l);i--)
#define mk make_pair
#define pr pair<int,int>

using namespace std;
const ll inf=1e18;
int Cid,_,Uid;
const int N=5e5+3;
int n,a[N],px[N],lg[N],Q,opl,opr,pos,ps,fi,l,r,cnt;
ll tl[20][N],tr[20][N],sa[N],T,w;
bool workr(){
	if(r>n||(!fi&&l<=0)) return 0;
	if(!fi) T-=px[r]-px[l];
	if(T<0) return 0;
	if(w<a[r]){
		if(!fi) return 0;
		return 1;
	}w+=a[r];
	Rep(i,lg[n-r],0)
		if(r+(1<<i)<=n&&T>=px[r+(1<<i)]-px[r]&&w>=tr[i][r+1]) w+=sa[r+(1<<i)]-sa[r],T-=px[r+(1<<i)]-px[r],r+=(1<<i);
	if(r==n) return 0;
	T-=px[r+1]-px[r];
	++r;
	return 1;
}bool workl(){
	if(l<=0||r>n) return 0;
	T-=px[r]-px[l];
	if(T<0) return 0;
	if(w<a[l]) return 0;
	w+=a[l];
	Rep(i,lg[l-1],0)
		if(l>(1<<i)&&T>=px[l]-px[l-(1<<i)]&&w>=tl[i][l-1]) w+=sa[l-1]-sa[l-(1<<i)-1],T-=px[l]-px[l-(1<<i)],l-=(1<<i);
	if(l==1) return 0;
	T-=px[l]-px[l-1];
	--l; 
	return 1;
}
ll solve(){
	cnt=1;
	cin>>w>>ps>>T;
	fi=1;
	pos=lower_bound(px+1,px+1+n,ps)-px;
	if(pos>n) return w;
	T-=px[pos]-ps;
	if(pos>n||T<0) return w;
	r=pos,l=pos-1;
	if(!workr())return w;
	fi=0;
//	cerr<<l<<" "<<r<<" "<<w<<" "<<T<<"\n";
	for(int op=0;;op^=1,++cnt)
		if((op&&!workr())||(!op&&!workl())) return w;
}void MAIN_solve(){
	cin>>n>>Q;
	For(i,1,n) cin>>a[i],sa[i]=sa[i-1]+a[i],tl[0][i]=tr[0][i]=a[i];
	For(i,1,n) cin>>px[i];
	For(i,2,n) lg[i]=lg[i>>1]+1;
	For(i,1,lg[n])
	For(j,1,n-(1<<i)+1)
		tr[i][j]=max(tr[i-1][j],tr[i-1][j+(1<<i-1)]-sa[j+(1<<i-1)-1]+sa[j-1]);
	For(i,1,lg[n])
	For(j,(1<<i),n)
		tl[i][j]=max(tl[i-1][j],tl[i-1][j-(1<<i-1)]-sa[j]+sa[j-(1<<i-1)]);
	while(Q--){
		cout<<solve();
		if(Q>0) cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[0]=-1;
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>Cid>>_;
	for(Uid=1;Uid<=_;Uid++) MAIN_solve();
	return 0;
}/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100

11 8 100
100 2 1
4 5 1000000000000000
*/
