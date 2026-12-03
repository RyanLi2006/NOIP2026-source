#include<bits/stdc++.h>
using namespace std;
char aa;
long long c,T,n,q,a[500005],aq[500005],x[500005],y;
unsigned long long r,b;
char cc;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//cout << (&cc-&aa)/1024/1024;
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	cin >> c >> T;
	x[0]=-1e9;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++)cin >> a[i];
		for(int i = 1;i <= n;i ++)cin >> x[i];
		if(c >= 15&&c <= 17){
			aq[1]=a[1];
			for(int i = 2;i <= n;i ++)aq[i]=a[i]+aq[i-1]-2*a[i-1];
			//for(int i = 1;i <= n;i ++)cout << aq[i] << "\n";
			while(q--){
				cin >> b >> y >> r;
				long long u;
				for(int i = 1;i <= n;i ++){
					if(aq[i]<0)aq[i]=0;
					if(x[i]-y>r){
						u = i-1;
						break;
					}
					if(aq[i]>b){
						u = i-1;
						break;
					}
				}
				//cout <<"\n***" << u << "\n";
				for(int i = 1;i <= u;i ++)b += a[i];
				cout << b << " ";
			}
			cout << "\n";
			continue;
		}
		x[n+1]=1e9;
		while(q--){
			cin >> b >> y >> r;
			long long p;
			unsigned long long ans = 0;
			for(int i = 1;i <= n+1;i ++){
				aq[i]=a[i];
				if(y < x[i]&&y > x[i-1])p = i;
				else if(y == x[i])p = i;
			}
			//cout << "**" << p << "\n";
			//p ½«ÒªÈ¥x[i] 
			int f=1;
			while(r>=0){
				if(p<=0||p>=n+1)break;
				if(f*(x[p]-y)>r)break;
				r -= f*(x[p]-y);
				//cout << "**" << r << "\n"; 
				y = x[p];
				if(aq[p]>b){
					p -= f;
					f *= -1;
				}else{
					b += aq[p];
					aq[p]=0;
					p += f;
				}
				
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
//0 1
//6 1
//5 8 12 31 999 999
//-5 -2 1 4 7 9
//1 0 100
