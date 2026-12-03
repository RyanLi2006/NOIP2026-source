#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
	ll n,q;
	cin >> n >> q;
	vector<ll> a(n+2),x(n+2),sum(n+2);
	for(int i = 1;i<=n;i++){
		cin >> a[i];
	}
	for(int i = 1;i<=n;i++){
		cin >> x[i];
	} 
	x[n+1]=x[n]+1;
	for(int i = 1;i<=n;i++){
		sum[i]+=sum[i-1]+x[i];
	}
	for(int i = 1;i<=q;i++){
		ll b,y,t_max;
		cin >> b >> y >> t_max;
		ll l = y;
		ll r = y;
		ll drc=1;
		ll cnt_t=0; 
		ll sc=0;
		for(int i = 0;i<=n+1;i++){
			if(y<x[i]&&y>x[i-1]){
		 		l = i-1;
		 		r = i;
		 		break;
			}
		}
		//cout << l << r;
		for(int i = 0;i<=2*n+150;i++){
			
			if(drc&&r<n+1){
				//cerr << "i m1\n";
		 		if(b>=a[r]){
		 			cnt_t+=x[r]-y;
		 			if(cnt_t>t_max){
		 				cout << b << ' ';
		 				sc++;
						 break;
						 
					 }
		 			b+=a[r];
		 			y=r;
		 			r++;
				}else{
				 	drc=0;
				}
			}else if(drc==0&&l>0){
				//cerr << "i m2\n";
			 	if(b>=a[l]){
			 	    cnt_t+=y-x[l];
		 			if(cnt_t>t_max){
		 				cout << b << ' ';
		 				sc++;
						 break;
						 
					 }
		 			b+=a[l];
		 			y=l;
		 			l--;
				}else{
				 	drc=1;
				}
			}else if(r>=n+1){
				//cerr << "i m3\n";
			 	cout << b << ' ';
			 	sc++;
			 	break;
			}else if(l<=0&&drc==0){
				//cerr << "i m4\n";
				cout << b << ' ';
				sc++;
			 	break;
			}else if(i>n*2+50){
				cout << b << ' ';
				sc++;
			 	break;
			}
		}
		if(sc==0){
			cout << b << ' ';
		}
	}
	cout << '\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
} 

