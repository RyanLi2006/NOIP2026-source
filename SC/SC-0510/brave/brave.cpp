#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
int c,t;
int n,q;
long long a[N],x[N];
long long sum[N];
long long st[N][25];//>1e7
long long pow_2[25],lg[N];
void build(){
	cin >> n >> q;
	for(int i=1; i<=n; i++){
		cin >> a[i];
		sum[i] = sum[i-1]+a[i];
		st[i][0] = a[i];
	}
	int B = lg[n];
	for(int i=1; i<=B; i++){
		for(int j=1; j+pow_2[i]-1<=n; j++){//[j,j+pow_2[i]-1]
			st[j][i] = max(st[j][i-1],st[j+pow_2[i-1]][i-1]);
		}
	}
	for(int i=1; i<=n; i++){
		cin >> x[i];
	}
}
int check(int x,int y){
	int l = y-x+1,k;
	k = lg[l];
	return max(st[x][k],st[y-pow_2[k]+1][k]);
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	pow_2[0] = 1;
	for(int i=1; i<=20; i++){
		pow_2[i] = pow_2[i-1]<<1;
	}
	lg[1] = 0;
	for(int i=2; i<=5e5; i++){
		lg[i] = lg[i/2]+1;
	}
	while(t--){
		build();
		int ansl,ansr;
		long long nowv,nowp,nowt;
		for(int i=1; i<=q; i++){
			cin >> nowv >> nowp >> nowt;
			int l = 1,r = n,mid,p;
			if(nowp<x[1]){//(x[0],x[1]
				p = 0;
			}else{
				while(l<=r){
					mid = (l+r)>>1;
					if(x[mid]<nowp){
						p = mid;
						l = mid+1;
					}else r = mid-1;
				}
			}
			ansl = p+1,ansr = p;
			int op = 0,ans;//0:->,1:<-
			while(nowt){
				if(ansl==1&&op) break;//1.<-
				if(ansr==n&&!op) break;//2.->
				//3.<X-&&-X>
				if(nowv<a[ansl-1]&&nowv<a[ansr+1]) break;
				if(op){
					l = 1,r = ansl-1,ans = ansl;
					while(l<=r){
						mid = (l+r)>>1;
						if(check(mid,ansl-1)<=nowv){
							ans = mid;
							r = mid-1;
						}else l = mid+1;
					}
					if(ans==ansl){
						if(nowt>=nowp-x[ans-1]){
							nowt -= nowp-x[ans-1];
							nowp = x[ans-1];
							op = 0;
						}else{
							break;
						}
					}else{
						if(nowt>=nowp-x[ans]){
							nowv += sum[ansl-1]-sum[ans-1];
							nowt -= nowp-x[ans];
							nowp = x[ans];
							ansl = ans;
						}else{
							l = ans,r = ansl-1,ans = ansl;
							while(l<=r){
								mid = (l+r)>>1;
								if(nowp-x[mid]<=nowt){
									ans = mid;
									r = mid-1;
								}else{
									l = mid+1;
								}
							}
							nowv += sum[ansl-1]-sum[ans-1];
							ansl = ans;
							break;//4.nowt=0
						}
					}
				}else{
					l = ansr+1,r = n,ans = ansr;
					while(l<=r){
						mid = (l+r)>>1;
						if(check(ansr+1,mid)<=nowv){
							ans = mid;
							l = mid+1;
						}else r = mid-1;
					}
					if(ans==ansr){
						if(nowt>=x[ans+1]-nowp){
							nowt -= x[ans+1]-nowp;
							nowp = x[ans+1];
							op = 1;
						}else{
							break;
						}
					}else{
						if(nowt>=x[ans]-nowp){
							nowv += sum[ans]-sum[ansr];
							nowt -= x[ans]-nowp;
							nowp = x[ans];
							ansr = ans;
						}else{
							l = ansr+1,r = ans,ans = ansr;
							while(l<=r){
								mid = (l+r)>>1;
								if(x[mid]-nowp<=nowt){
									ans = mid;
									l = mid+1;
								}else{
									r = mid-1;
								}
							}
							nowv += sum[ans]-sum[ansr];
							ansr = ans;
							break;//4.nowt=0
						}
					}
				}
			}
			if(i!=1) cout << ' ';
			cout << nowv;
		}
		cout << '\n';
	} 
	return 0;
}