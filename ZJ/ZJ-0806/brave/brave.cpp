#include <iostream>
#include <algorithm>
#include <utility>
using namespace std;
typedef long long ll;
typedef pair<int, int> PII;

const int N = 500005, LOGN = 20;
const ll Inf = 2e18;

char BS;
ll Log[N], X[N], W[N], Pre[N], Sub[N], F[N], G[N], ST1[N][LOGN], ST2[N][LOGN];
char BT;

void InitST(int n) {
	for(int i=2;i<=n;i++)	Log[i]=Log[i/2]+1;
	
	for(int i=1;i<=n;i++)
		ST1[i][0]=F[i], ST2[i][0]=G[i];
	ST1[0][0]=-Inf, ST2[n+1][0]=Inf;
	
	for(int j=1;j<LOGN;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			ST1[i][j]=max(ST1[i][j-1], ST1[i+(1<<(j-1))][j-1]),
			ST2[i][j]=max(ST2[i][j-1], ST2[i+(1<<(j-1))][j-1]);
}

ll QueryST1(int l, int r) {
	int log=Log[r-l+1];
	return max(ST1[l][log], ST1[r-(1<<log)+1][log]);
}

ll QueryST2(int l, int r) {
	int log=Log[r-l+1];
	return max(ST2[l][log], ST2[r-(1<<log)+1][log]);
}

int Find1(int l, int r, ll k) {
	int L=l;
	for(int Mid=(l+r)/2;l<r;Mid=(l+r)/2)
		QueryST1(L, Mid)<=k? l=Mid+1:r=Mid;
	return l;
}

int Find2(int l, int r, ll k) {
	int R=r;
	for(int Mid=(l+r+1)/2;l<r;Mid=(l+r+1)/2)
		QueryST2(Mid, R)<=k? r=Mid-1:l=Mid;
	return l;
}

void Solve() {
	int n, q;	cin>>n>>q, X[n+1]=Inf, X[0]=-Inf;
	for(int i=1;i<=n;i++)	cin>>W[i];
	for(int i=1;i<=n;i++)	cin>>X[i];
	
	// O(n)
	for(int i=1;i<=n;i++)	Pre[i]=Pre[i-1]+W[i], F[i]=W[i]-Pre[i-1];
	for(int i=n;i>=1;i--)	Sub[i]=Sub[i+1]+W[i], G[i]=W[i]-Sub[i+1];
	
	// O(n log n)
	InitST(n);
	
	while(q--) {
		ll B, Y, R;	cin>>B>>Y>>R;
		
		int l=upper_bound(X+1, X+1+n, Y)-X, r=l-1, t=0;
		ll Bl=0, Br=0;
		bool BoundL=false, BoundR=false;
		
		while(R>0) {
			if((t==1 && Y<=X[1]) || (t==0 && Y>=X[n]))	break;
			
			if(!t) {
				if(Y<X[r])	R-=X[r]-Y, Y=X[r];
				if(R<=0)	break;
				
				int Max=Find1(r+1, n+1, B+Bl-Pre[r])-1;
				
				if(Max<=r) {
					BoundR=true;
					if(BoundL)	break;
					t^=1;
					R-=2*(Y-X[r]);
					continue;
				}
				
				if(R<X[Max]-Y) {
					int Far=upper_bound(X+1, X+1+n, Y+R)-X-1;
					Br+=Pre[Far]-Pre[r], R=0;
					break;
				}
				
				Br+=Pre[Max]-Pre[r];
				R-=X[Max]-Y, Y=X[Max], r=Max, BoundR=false;
				if(Max!=n)	t^=1;
			} else {
				if(Y>X[l])	R-=Y-X[l], Y=X[l];
				if(R<=0)	break;
				
				int Min=Find2(0, l-1, B+Br-Sub[l])+1;
				if(Min>=l) {
					BoundL=true;
					if(BoundR)	break;
					t^=1;
					R-=2*(X[l]-Y);
					continue;
				}
				
				if(R<Y-X[Min]) {
					int Far=lower_bound(X+1, X+1+n, Y-R)-X;
					Bl+=Sub[Far]-Sub[l], R=0;
					break;
				}
				
				Bl+=Sub[Min]-Sub[l];
				R-=Y-X[Min], Y=X[Min], l=Min, BoundL=false;
				if(Min!=1)	t^=1;
			}
		}
		
		cout<<B+Br+Bl<<' ';
	}
	cout<<'\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	int TestID, T;	cin>>TestID>>T;
	while(T--)	Solve();
	return 0;
}