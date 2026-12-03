#include<bits/stdc++.h>
namespace zhang_jinghan{
using namespace std;

const int N=5e5+5,LogN=20;
typedef long long ll;

int n,q,lg[N];
ll a[N],x[N],pre[N],suf[N],stLft[LogN][N],stRgt[LogN][N];

void Init(){
	for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
	for(int j=1;(1<<j)<=n;j++)
		for(int i=1;i+(1<<j)-1<=n;i++){
			stLft[j][i]=max(stLft[j-1][i],stLft[j-1][i+(1<<(j-1))]);
			stRgt[j][i]=max(stRgt[j-1][i],stRgt[j-1][i+(1<<(j-1))]);
		}
	return;
}

ll QueryLft(int l,int r){
	int tmp=lg[r-l+1];
	return max(stLft[tmp][l],stLft[tmp][r-(1<<tmp)+1]);
}

ll QueryRgt(int l,int r){
	int tmp=lg[r-l+1];
	return max(stRgt[tmp][l],stRgt[tmp][r-(1<<tmp)+1]);
}

int BinaryQueryL(int R,ll b){
	int L=1;
	while(L<R){
		int mid=(L+R)>>1;
		if(b>=QueryLft(mid,R))R=mid;
		else L=mid+1;
	}
	return L;
}

int BinaryQueryR(int L,ll b){
	int R=n;
	while(L<R){
		int mid=(L+R+1)>>1;
		if(b>=QueryRgt(L,mid))L=mid;
		else R=mid-1;
	}
	return L;
}

ll Query(int L,int R,ll b,ll r,int tp){
//	cout<<L<<' '<<R<<' '<<b<<' '<<r<<' '<<tp<<endl;
	if(L>1&&R<n&&b<a[L-1]&&b<a[R+1])return b;
	if(tp==-1){
		if(L==1)return b;
		if(b<a[L-1]){
			r-=x[R]-x[L-1]+x[L]-x[L-1];
			if(r<0)return b;
			return Query(L,R,b,r,1);
		}
		int res=BinaryQueryL(L,b-suf[L]);
		if(x[L]-x[res]>r){
			int tmp=int(lower_bound(x+1,x+n+1,x[L]-r)-x);
			return b+suf[tmp]-suf[L];
		}
		return Query(res,R,b+suf[res]-suf[L],r-(x[L]-x[res]),-1);
	}
	if(R==n)return b;
	if(b<a[R+1]){
		r-=x[R+1]-x[L]+x[R+1]-x[R];
		if(r<0)return b;
		return Query(L,R,b,r,-1);
	}
	int res=BinaryQueryR(R,b-pre[R]);
	if(x[res]-x[R]>r){
		int tmp=int(upper_bound(x+1,x+n+1,x[R]+r)-x-1);
		return b+pre[tmp]-pre[R];
	}
	return Query(L,res,b+pre[res]-pre[R],r-(x[res]-x[R]),1);
}

void Solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	pre[0]=0;
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	suf[n+1]=0;
	for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++){
		stLft[0][i]=a[i]-suf[i+1];
		stRgt[0][i]=a[i]-pre[i-1];
	}
	Init();
	while(q--){
//		cout<<"Querying..."<<endl;
		ll b,y,r;
		cin>>b>>y>>r;
		int tmp=int(lower_bound(x+1,x+n+1,y)-x);
		if(tmp==n+1){
			cout<<b<<' ';
			continue;
		}
		if(b>=a[tmp]){
			if(x[tmp]-y<=r)cout<<Query(tmp,tmp,b+a[tmp],r-(x[tmp]-y),1)<<' ';
			else cout<<b<<' ';
			continue;
		}
		r-=x[tmp]-y;
		if(tmp==1){
			cout<<b<<' ';
			continue;
		}
		r-=x[tmp]-x[tmp-1];
		if(b>=a[tmp-1]){
			if(r<0)cout<<b<<' ';
			else cout<<Query(tmp-1,tmp-1,b+a[tmp-1],r,-1)<<' ';
			continue;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
	return;
}

int Main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)Solve();
	return 0;
}
}

int main(){
	return zhang_jinghan::Main();
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
