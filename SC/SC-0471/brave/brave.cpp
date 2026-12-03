#include<bits/stdc++.h>
#define up(i,l,r) for (int i=l; i<=r; ++i)
using namespace std; using ll = long long;
const int N = 5e5+5;
int n, Q, A[N], X[N];
namespace Brute{
	const int M = 22;
	int Lg[N];ll st[2][M][N], S[N];
	ll rmq(int x, int l, int r){
		int k=Lg[r-l+1];
		return max(st[x][k][l], st[x][k][r-(1<<k)+1]);
	}
	void work(){
		cin >> n >> Q;
		up (i, 2, n) Lg[i]=Lg[i>>1]+1;
		up (i, 1, n) cin >> A[i], S[i]=S[i-1]+A[i], st[0][0][i]=A[i]-S[i-1], st[1][0][i]=A[i]+S[i];
		up (i, 1, n) cin >> X[i];
		up(x,0,1)
			for (int i=1, k=1; k<=n; ++i, k<<=1) up(j, 1, n-(k<<1)+1)
				st[x][i][j]=max(st[x][i-1][j],st[x][i-1][j+k]);
		while (Q--){
			int y;ll b, re;
			cin >> b >> y >> re;
			int p=lower_bound(X+1, X+1+n, y)-X;
			re+=y-X[p];
			int l=p-1, r=p;
			while (re>=0){
				bool flag=0;
				if (r>n) break;
				if (b>=A[r]){
					flag=1;
					int L=r, R=n, ans=n+1;
					while (L<=R){
						int mid = L+R >> 1;
						if (rmq(0,r,mid)>b-S[r-1]) ans=mid, R=mid-1;
						else L=mid+1;
					}
					ans=min(ans,int(upper_bound(X+1, X+1+n, re+X[r])-X));
					b+=S[ans-1]-S[r-1]; re+=X[r]-X[ans];
					r=ans;
					if (r>n) break;
				}
				if ((re+=X[l]-X[r])<0) break;
				if (!l) break;
				if (b>=A[l]){
					flag=1;
					int L=1, R=l, ans=0;
					while (L<=R){
						int mid = L+R >> 1;
						if (rmq(1,mid,l)>b+S[l]) ans=mid, L=mid+1;
						else R=mid-1;
					}
					ans=max(ans,int(lower_bound(X+1, X+1+n, X[l]-re)-X-1));
					b+=S[l]-S[ans]; re+=X[ans]-X[l];
					l=ans;
					if (!l) break;
				}
				re+=X[l]-X[r];
				if (!flag) break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios_base::sync_with_stdio(0), cin.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) Brute::work();
	return 0;
}