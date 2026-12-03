#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5+10;

struct node{
	int x,s;
}a[N];

int c,T,B;
int n,q,l,r,d;
int b,y,t,pre[N];

int find(int x){
	int l=1,r = n,mid,ans=0;
	while(l<=r){
		mid = (l+r)/2;
		if(x>a[mid].x){
			l = mid+1;
			ans = mid;
		}else{
			r = mid-1;
		}
	}
	
	return ans;
}

bool cmp(node a,node b){
	return a.x<b.x;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
 	cout.tie(0);

	cin >> c >> T;
	if(c==3||c==10||c==11||c==12)B=1;
	while(T--){
		cin >> n >> q;
		a[n+1] = {1e16,1e16};
		for(int i=1;i<=n;i++){
			cin >> a[i].s;
		}
		for(int i=1;i<=n;i++){
			cin >> a[i].x;
		}
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=q;i++){
			cin >> b >> y >> t;
			l = find(y);
			r = min(n+1,l+1);
//			cout << l << " " << r << "\n";
			d = 1;
			
			while(t){
				while(d==1){
					if(a[r].x-y>t||r>n){
						t = 0;
						break;
					}
					t -= a[r].x-y;
					y = a[r].x;
					if(b>=a[r].s){
						b += a[r].s;
					}else{
						d = -1;
						continue;
					}
					
					r++;
				}
				if(b<a[l].s)break;
				while(d==-1){
					if(y-a[l].x>t||l<1){
						t = 0;
						break;
					}
					t -= y-a[l].x;
					y = a[l].x;
					if(b>=a[l].s){
						b += a[l].s;
					}else{
						d = 1;
						continue;
					}
					l--;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
