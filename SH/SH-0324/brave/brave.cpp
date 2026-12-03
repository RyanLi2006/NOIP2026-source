#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		long long a[n],x[n],sa[n],sx[n],maxa = -1,mina = 1e9;
		for(int i = 0;i < n;i++){
			cin>>a[i];
			maxa = max(maxa,a[i]);
			mina = min(mina,a[i]);
			if(i == 0){
				sa[i] = a[i];
			}else{
				sa[i] = sa[i - 1] + a[i];
			}
		}
		for(int i = 0;i < n;i++){
			cin>>x[i];
			if(i == 0){
				sx[i] = a[i];
			}else{
				sx[i] = sx[i - 1] + a[i];
			}
		}
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			if(y > x[n - 1] or b < mina){
				cout<<b<<' ';
				continue;
			}
			int cnt = n;
			if(y <= x[0]){
				int i = 0;
				r -= (x[0] - y);
				while(b >= a[i] and r >= 0){
					if(b >= maxa){
						int L = i,R = n - 1;
						while(L < R){
							int mid = (L + R + 1) >> 1;
							if((sx[mid] - sx[i]) > r){
								R = mid - 1;
							}else{
								L = mid;
							}
						}
						//cout<<"完胜"<<b<<"速通"<<R<<' ';
						if(i == 0){
							b += sa[R];
						}else{
							b += (sa[R] - sa[max(i - 1,0)]);
						}
						break;
					}
					b += a[i];
					cnt--;
					r -= (x[i + 1] - x[i]);
					i++;
					if(cnt == 0){
						break;
					}
				}
				cout<<b<<' ';
				continue;
			}
			bool vst[n];
			for(int i = 0;i < n;i++) vst[i] = 1;
			int L = 0,R = n - 1;
			while(L < R){
				int mid = (L + R) >> 1;
				if(x[mid] < y){
					L = mid + 1;
				}else{
					R = mid;
				}
			}
			//cout<<"挑战"<<R<<' ';
			r -= (x[R] - y);
			int f = 1,fail = 0;
			while(r >= 0){
				if(b >= maxa){
					if(f == 1){
						int LL = R,RR = n - 1;
						while(LL < RR){
							int mid = (LL + RR + 1) >> 1;
							if((sx[mid] - sx[R]) > r){
								RR = mid - 1;
							}else{
								LL = mid;
							}
						}
						//cout<<"完胜"<<b<<"速通"<<R<<' ';
						b += (sa[RR] - sa[max(R - 1,0)]);
					}else{
						int LL = 0,RR = R;
						while(LL < RR){
							int mid = (LL + RR) >> 1;
							if((sx[mid] - sx[R]) > r){
								RR = mid;
							}else{
								LL = mid + 1;
							}
						}
						//cout<<"完胜"<<b<<"速通"<<R<<' ';
						b += (sa[R] - sa[max(L - 1,0)]);
					}
					break;
				}
				if(b >= a[R]){
					b += a[R];
					vst[R] = 0;
					cnt--;
					fail = 0;
				}else{
					f = -f;
					fail++;
				}
				if(fail == 2) break;
				if(cnt == 0) break;
				while(r >= 0 and (R + f) >= 0 and (R + f) < n and !vst[R + f]){
					r -= abs(x[R] - x[R + f]);
					R += f;
				}
				if((R + f) < 0 or (R + f) >= n) break;
				r -= abs(x[R] - x[R + f]);
				R += f;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
