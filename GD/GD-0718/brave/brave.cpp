#include<bits/stdc++.h>
using namespace std;
const int N  = 5e5+10, INF = 0x3fffffff;
int c, t;
int n, q, a[N], x[N], sum[N];
int g[N], st[N], h=0, num[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
//		cout << n << endl;
		h=0;
//		g[n+1] = INF;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			sum[i] = sum[i-1]+a[i];
			g[i] = g[i-1]+a[i]-2*a[i-1];
//			cout << g[i] << " ";
			if(g[i]>num[h]){
				st[++h] = i;
				num[h] = g[i];
			}
		}
		st[++h] = n+1;num[h] = INF;
//		for(int i=1;i<=h;i++) cout << num[i] << " ";
//		cout << endl;
		x[n+1] = INF;
		for(int i=1;i<=n;i++) cin >> x[i];
		int b, y, r;
		//±ß½çÌõ¼ş 
		for(int i=1;i<=q;i++){
			cin >> b >> y >> r;
			int id = lower_bound(x+1, x+n+1, y)-x-1;
			int tfar = lower_bound(x+1,x+n+2,r+y)-x;
//			cout << x[tfar] << endl;
			if(x[tfar]>y+r) tfar--;
			int bfar=id;
			for(int j=id;j<=n;j++){
				if(b+sum[j]-sum[id]<a[j]){
					break;
				}else bfar = j;
			}
//			int bfar = st[lower_bound(num+1,num+h+2,b-sum[id])-num+1]-1;
			
			int tmp  = b-sum[id];
//			cout << "tmp:" << tmp << endl;
//			cout << "TB: "<<tfar << " " << bfar << endl;
//			cout << x[tfar] << endl;
			if(tfar<=bfar){
				if(tfar>n) tfar=n;
				cout << sum[tfar]-sum[id]+b << " ";
			}else{
				if(tfar-2*bfar>0){
					r-=2*(x[bfar]-y);
					cout << -1 << " ";
				}else{
					if(bfar>n) bfar = n;
					cout << sum[bfar]-sum[id]+b << " ";
				}
			}
		}
		cout << endl;
	}
	return 0;
}



