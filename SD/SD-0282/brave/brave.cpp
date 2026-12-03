#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+100;
int x[N],a[N],n,q;
int td(int pos){
	int l=-1,r=n;
	while(l<r-1){
		int mid=(l+r)>>1;
		if(x[mid]<pos) l=mid;
		else r=mid;
	}
	return r;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		for(int i=0;i<n;i++){
			cin >> a[i];
		}
		for(int i=0;i<n;i++){
			cin >> x[i];
		}
		for(int i=0,b,y,s,l,r,t;i<q;i++){
			bool f=1;
			cin >> b >> y >> s;
			r=td(y),l=r-1,t=0;
			while(!(!f&&l<0)&&!(f&&n<r)&&((l>=0&&a[l]<=b)||(r<n&&a[r]<=b))){
				if(f){
					t+=x[r]-y;
					y=x[r];
					if(t>s) break;
					if(a[r]<=b) b+=a[r],r++;
					else f=0;
					if(t==s) break;
				}else{
					t+=y-x[l];
					y=x[l];
					if(t>s) break;
					if(a[l]<=b) b+=a[l],l--;
					else f=1;
					if(t==s) break;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
