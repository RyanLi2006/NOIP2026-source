#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q,cnt;
int a[500005],X[500005],sp[500005],sh[500005];
int stx[500005][20],sty[500005][20],lg[500005];
int queryx(int l,int r){
	int k=lg[r-l+1];
	return max(stx[l][k],stx[r-(1<<k)+1][k]);
}int queryy(int l,int r){
	int k=lg[r-l+1];
	return max(sty[l][k],sty[r-(1<<k)+1][k]);
}
int lowerx(int L,int R,int val){
	int l=L,r=R,res=-1;
	while(l<=r){
		int mid=l+r>>1;
		if(queryx(L,mid)<=val){
			res=mid;
			l=mid+1;
		}else r=mid-1;
	}return res;
}int lowery(int L,int R,int val){
	int l=L,r=R,res=-1;
	while(l<=r){
		int mid=l+r>>1;
		if(queryy(mid,R)<=val){
			res=mid;
			r=mid-1;
		}else l=mid+1;
	}return res;
}
void work(int val,int x,int tm){
	if(x>X[n]){
		cout<<val;
		return;
	}int k=lower_bound(X+1,X+n+1,x)-X;
	int L=k-1,R=k,op=1;
	int fl=0;
	while(tm>0){
		if(op){
			int u=x+tm;
			int k;
			if(u>=X[n]) k=n;
			else k=upper_bound(X+1,X+n+1,u)-X-1;
			if(k<R) break;	
			int xx=lowerx(R,k,val-sp[R-1]);
			if(xx==-1&&fl) break;
			if(xx==-1){
				fl=1;
				tm-=(X[R]-x);
				x=X[R];
				op=!op;
				continue;
			}else fl=0;
			tm-=(X[xx+1]-x);
			val+=sp[xx]-sp[R-1];
			if(xx==n) break;
			x=X[xx+1];
			op=!op;
			R=xx+1;
		}else{
			int u=x-tm;
			int k;
			if(u<=X[1]) k=1;
			else k=lower_bound(X+1,X+n+1,u)-X;
			if(k>L) break;
			int xx=lowery(k,L,val-sh[L+1]);
			if(xx==-1&&fl) break;
			if(xx==-1){
				fl=1;
				tm-=(x-X[L]);
				x=X[L];
				op=!op;
				continue;
			}else fl=0;
			tm-=(x-X[xx-1]);
			val+=sh[xx]-sh[L+1];
			if(xx==1) break;
			x=X[xx-1];
			op=!op;
			L=xx-1;
		}
	}cout<<val;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sp[i]=sp[i-1]+a[i];
	}for(int i=n;i>=1;i--){
		sh[i]=sh[i+1]+a[i];
	}for(int i=1;i<=n;i++){
		cin>>X[i];
	}for(int i=1;i<=n;i++){
		stx[i][0]=a[i]-sp[i-1];
		sty[i][0]=a[i]-sh[i+1];
	}for(int i=1;i<=19;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			stx[j][i]=max(stx[j][i-1],stx[j+(1<<i-1)][i-1]);
			sty[j][i]=max(sty[j][i-1],sty[j+(1<<i-1)][i-1]);
		}
	}cnt++;
	for(int i=1;i<=q;i++){
		int x,y,z;
		cin>>x>>y>>z;
		work(x,y,z);
		if(i!=q) cout<<" ";
	}for(int i=1;i<=n;i++){
		sp[i]=sh[i]=0;
	}cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int i=2;i<=500000;i++) lg[i]=lg[i/2]+1;
	while(t--) solve();
	return 0;
}
