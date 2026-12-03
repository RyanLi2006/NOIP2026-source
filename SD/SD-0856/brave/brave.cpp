#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+7;
int c,T,n,q,a[maxn],x[maxn],st[20][maxn],lg2[maxn];
ll pre[maxn],cmx[maxn];
void init(){
	for(int i = 1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	for(int i = 1;i<=n;i++)cmx[i]=max(cmx[i-1],a[i]-pre[i-1]);
	for(int i = 1;i<=n;i++)st[0][i]=a[i];
	for(int i = 1;i<20;i++){
		for(int j = 1;j<=n;j++){
			if(j+(1<<(i-1))<=n)st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
			else st[i][j]=st[i-1][j];
		}
	}
}
int Max(int l,int r){
	int lg = lg2[r-l+1];
	return max(st[lg][l],st[lg][r-(1<<lg)+1]);
}
void solven(ll b,int p,ll t){
	if(p>x[n]){
		cout << b << " ";
		return;
	}
	int l = -1,r = -1,fc = 1;
	for(int i = 1;i<=n;i++){
		if(p<=x[i]){
			l=i-1,r=i;
			break;
		}
	}
	bool fl = 0;
	while(1){
		if(fc){
			while(r<=n){
//				cout << t << " ";
				t-=x[r]-p;
				p=x[r];
				if(t<0){
					cout << b << " ";
					return;
				}
				if(b>=a[r]){
					fl=0;
					b+=a[r];
					r++;
					if(r>n)break;
					if(b>=Max(r,n)){
						if(t+p>1e9){
							cout << b+pre[n]-pre[r-1] << " ";
							return;
						}
						int pos = upper_bound(x+r,x+n+1,p+t)-x;
						cout << b+pre[pos-1]-pre[r-1] << " ";
						return;
					}
				}else{
					if(fl){
						cout << b << " ";
						return; 
					}
					fl=1;
					fc=0;
					break;
				}
			}
			if(r>n)break;
		}else{
			while(l>0){
//				cout << t << " ";
				t-=p-x[l];
				p=x[l];
				if(t<0){
					cout << b << " ";
					return; 
				} 
				if(b>=a[l]){
					b+=a[l];
					fl=0;
					l--;
					if(l<1)break;
					if(b>=Max(1,l)){
						if(0ll+p+1e9<t){
							cout << b+pre[l] << " ";
							return;
						}
						int pos = lower_bound(x+1,x+1+l,p-t)-x;
						cout << b+pre[l]-pre[pos-1] << " ";
						return;
					}
				}else{
					if(fl){
						cout << b << " ";
						return; 
					}
					fc=1;
					break;
				}
			}
			if(l<1)break;
		}
	}
	cout << b << " ";
}
void solvec(ll b,int p,ll t){
	int pos1 = upper_bound(cmx+1,cmx+1+n,b)-cmx;
	int pos2 = upper_bound(x+1,x+1+n,t+p)-x;
	int pos = min(pos1,pos2);
	cout << b+pre[pos-1] << " ";
} 
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	clock_t st = clock();
	cin >> c >> T;
	for(int i = 1;i<=500000;i++)lg2[i]=lg2[i>>1]+1;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i<=n;i++)cin >> a[i];
		for(int i = 1;i<=n;i++)cin >> x[i];
		init();
//		for(int i = 1;i<=n;i++)cerr << cmx[i] << " ";
//		cerr << "\n";
		while(q--){
			ll b,p,t;
			cin >> b >> p >> t;
			if(p<x[1])solvec(b,p,t);
			else if(c<=12)solven(b,p,t);
			else cout << b << " ";
		}
		cout << "\n";
	}
//	clock_t ed = clock();
//	cerr << 1.0*(ed-st)/CLOCKS_PER_SEC << "\n";
	return 0;
}
