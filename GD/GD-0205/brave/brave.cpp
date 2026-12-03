#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;

const int N=5e5+10;
int n, q;
ll c[N];

struct node{
	int w, x;
}a[N];

struct edge{
	ll b, y, t, id, ans;
}e[N];

bool cmp(edge x, edge y){
	return x.b<y.b;
}

bool cmp2(edge x, edge y){
	return x.id<y.id;
}

int main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int C, T;
	cin >> C >> T;
	for(int k=1; k<=T; k++){
		cin >> n >> q;
		for(int i=1; i<=n; i++){
			cin >> a[i].w;
			c[i]=c[i-1]+a[i].w;
		}
		for(int i=1; i<=n; i++){
			cin >> a[i].x;
		}
		if(C>=15 && C<=17){
			for(int i=1; i<=q; i++){
				cin >> e[i].b >> e[i].y >> e[i].t;
				e[i].id=i;
			}
			sort(e+1, e+q, cmp);
			int l=0;
			for(int i=1; i<=q; i++){
				while(a[l+1].w<=e[i].b+c[l] && l+1<=n) l++;
				ll L=1, R=l;
				while(L<=R){
					int mid=(L+R)>>1;
					if(a[mid].x<=e[i].y+e[i].t){
						L=mid+1;
					}else{
						R=mid-1;
					}
				}
				e[i].ans=c[R]+e[i].b;
			}
			sort(e+1, e+q, cmp2);
			for(int i=1; i<=q; i++){
				cout << e[i].ans << ' ';
			}
			cout << '\n';
			continue;
		}
		while(q--){
			ll b, y, t;
			cin >> b >> y >> t;
			int l=0, r=0;
			for(int i=1; i<=n; i++){
				if(a[i].x>y){
					l=i-1;
					r=i;
					break;
				}
			}
			if(r==0){
				cout << b << ' ';
				continue;
			}
			while(t>0){
				bool flag=false;
				while(r<=n){
					t-=a[r].x-y;
					y=a[r].x;
					if(b>=a[r].w && t>=0){
						b+=a[r++].w;
						flag=true;
					}else break;
				}
				if(r>n || t<=0) break;
				while(l>=1){
					t-=y-a[l].x;
					y=a[l].x;
					if(b>=a[l].w && t>=0){
						b+=a[l--].w;
						flag=true;
					}else break;
				}
				if(l<1 || !flag || t<=0) break; 
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}
