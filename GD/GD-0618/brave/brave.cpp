#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[500005],x[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	int n,q;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		long long b,y,r;
		for(int i=1;i<=q;i++){
			scanf("%lld %lld %lld",&b,&y,&r);
			int idx = lower_bound(x+1,x+n+1,y)-x, f = 1;
//			cout <<"idx:" <<idx << endl; 
			if(idx == n+1){
				cout << b << " ";
				continue;
			}
			int left = idx - 1,right = idx;
			int num = 0;
			r-=x[idx] - y;
			y = x[idx];
//			printf("b:%d r:%d f:%d\n",b,r,f);
			while(r>=0){
				if(b >= a[idx]){
					num = 0;
					b += a[idx]; 
					if(f == 1) right ++,idx = right;
					else left --,idx = left;
				}
				else{
					f = -f, num++;
					if(f == 1) idx = right;
					else idx = left;
				}
//				printf("b:%d r:%lld f:%d idx:%d y:%d\n",b,r,f,idx,y);
				if(idx > n && f == 1) break;
				if(idx < 1 && f == -1) break;
				if(num >= 2) break;
				r -= abs(x[idx] - y);
				y = x[idx];
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}
