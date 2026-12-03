#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
int c,t;
int n,q;
int a[N],dx[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
		}
		for(int i = 1;i <= n;i ++){
			cin >> dx[i];
		}
		for(int i = 1;i <= q;i ++){
			int b,dy,r;
			cin >>b >> dy >>r;
			int pos = upper_bound(dx+1,dx+n+1,dy)-dx;
			int pos2 = upper_bound(dx+1,dx+n+1,dy)-dx-1;
			if(dy>dx[n]||dx[pos]-dy>r||(b<a[pos]&&b<a[pos2])||(b<a[pos]&&pos-pos2>r)){
				cout << b <<" ";
				continue;
			}
//			cout << pos;
			if(b>=a[pos]){
				int time = dx[pos]-dy;
				int sum = 0;
				int ok = 0;
				b+=a[pos];
				if(pos+1>n){
					cout << b <<" ";
					continue;
				}
//				cout <<pos;
				for(int ii = pos+1;ii <= n;ii ++){
					
					if(time+dx[ii]-dx[ii-1]>=r){
						cout << b+sum <<" ";
//						cout << sum;
//						cout << "a";
						ok = 1;
						break;
					}
//					cout << time <<" ";
					if(b+sum>=a[ii]){
						sum+=a[ii];
						time+=dx[ii]-dx[ii-1];
					}else{
						pos = ii;
						break;
					}
					if(ii+1>n){
						cout << b+sum << " ";
						ok = 1;
						break;
					}
				}
				if(ok) continue;
				for(int j = pos-1;j >= 1;j --){
					if(time+dx[j+1]-dx[j]>=r){
						cout << b+sum <<" ";
//						cout <<"b";
						ok = 1;
						break;
					}
					if(b+sum>=a[j]){
						sum+=a[j];
						time += dx[j+1]-dx[j];
					}else{
						break;
					}
				}
				if(ok)continue;
				cout << b+sum <<" "; 
//				cout <<"c";
			}
			else{
				int time = pos-dy+pos2-pos;
				dy = pos;
				int ok = 0;
				int sum = 0;
				for(int j = dy-1;j>=1;j--){
					if(time+dx[j+1]-dx[j] >= r){
						cout << b+sum << " ";
						ok = 1;
						break;
					}
					if(b+sum>=a[j]){
						sum+=a[j];
						time+=dx[j+1]-dx[j];
					}else{
						break;
					}
					if(j-1<1){
						cout << b+sum << " ";
						ok = 1;
						break;
					}
				}
				if(ok) continue;
				cout << b+sum <<" ";
			}
//			
			
		}
		cout<<"\n";
	} 
	
	return 0;
}

/*

0 1
6 1
1 2 1 1 1 1
-6 -4 -2 0 2 4
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000




*/
