#include<bits/stdc++.h>
using namespace std;

//#define getchar_unlocked _getchar_noluck

int a[500010],x[500010],c,t,n,m,q,y;

bool h[500010]/* = {true,true}*/;

long long b,r,i,j,k,z;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(i = 1;i<=t;i++){
		cin >> n >> q;
		for(k = 1;k<=n;k++){
			cin >> a[k];
		}
		for(k = 1;k<=n;k++){
			cin >> x[k];
		}
		for(k = 1;k<=q;k++){
			cin >> b >> y >> r;
			memset(h,0,sizeof(h));
			if(y>x[n]){
				cout << b << " ";
				continue;
			}
			for(z = 1;z<=n;z++){
				if(x[z]>=y){
					r -= x[z]-y;
					break;
				}
			}
			int right = 1;
			bool flag = true;;
			m = n;
			while(r>=0 && m>0){
				if(h[z]){
					r -= abs(x[z]-x[z+right]);
					z += right;
					if(z>n || z<=0)break;
					continue;
				}
				if(b>=a[z]){
					flag = true;
					h[z] = true;
					m--;
					b += a[z];
					r -= abs(x[z]-x[z+right]);
					z += right;
					if(z>n || z<=0)break;
				}
				else{
					if(!flag)break;
					flag = false;
					right *= -1;
					r -= abs(x[z]-x[z+right]);
					z += right;
					if(z>n || z<=0)break;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
