#include <iostream>
#include <algorithm>
#define ll long long

using namespace std;

const int N=5e5+5;

int t,n,q,a[N],x[N],lg[N];
ll pre[N],L[19][N],R[19][N];

void init(){
	for (int i=1;i<=n;i++)
		pre[i]=pre[i-1]+a[i];
	for (int i=1;i<=n;i++)
		L[0][i]=a[i]+pre[i],R[0][i]=a[i]-pre[i-1];
	for (int j=1;1<<j<=n;j++){
		for (int i=1<<j;i<=n;i++)
			L[j][i]=max(L[j-1][i],L[j-1][i-(1<<j-1)]);
		for (int i=1;i+(1<<j)-1<=n;i++)
			R[j][i]=max(R[j-1][i],R[j-1][i+(1<<j-1)]);
	}
}

int qryL(int p,ll v){ // 从 p 开始往前找第一个 > v 的位置
	for (int j=lg[p];~j;j--)
		if (p>=1<<j&&L[j][p]<=v)
			p-=1<<j;
	return p;
}

int qryR(int p,ll v){ // 从 p 开始往后找第一个 > v 的位置
	for (int j=lg[n-p+1];~j;j--)
		if (p+(1<<j)-1<=n&&R[j][p]<=v)
			p+=1<<j;
	return p;
}

void wrk(){
	int y;
	ll b,r;
	cin>>b>>y>>r;
	int R=lower_bound(x+1,x+n+1,y)-x,L=R-1;
	bool fst=1;
	while (1){ // (L, R) 内无怪兽 
		// 向右 
		int to=qryR(R,b-pre[R-1]);
		if (!fst&&to==R){
			cout<<b;
			return;
		}
		if (to>n||x[to]-y>r){
			int top=lower_bound(x+1,x+n+1,y+r+1)-x-1;
			if (top>=R)
				b+=pre[top]-pre[R-1];
			cout<<b;
			return;
		}
		r-=x[to]-y,y=x[to],b+=pre[to-1]-pre[R-1],R=to;
		// 向左 
		to=qryL(L,b+pre[L]);
		if (!fst&&to==L){
			cout<<b;
			return;
		}
		if (!to||y-x[to]>r){
			int top=lower_bound(x+1,x+n+1,y-r)-x;
			if (top<=L)
				b+=pre[L]-pre[top-1];
			cout<<b;
			return;
		}
		r-=y-x[to],y=x[to],b+=pre[L]-pre[to],L=to;
		
		fst=0;
	}
}

void work(){
	cin>>n>>q;
	for (int i=1;i<=n;i++)
		cin>>a[i];
	for (int i=1;i<=n;i++)
		cin>>x[i];
	init();
	while (q--)
		wrk(),cout<<(q?" ":"\n");
}

int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	for (int i=2;i<N;i++)
		lg[i]=lg[i>>1]+1;
	cin>>t>>t;
	while (t--)
		work();
	return 0;
}

