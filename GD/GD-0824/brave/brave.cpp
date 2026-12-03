#include <bits/stdc++.h>
using namespace std;
const int N = 6e5+5;
int n,q;
int a[N],x[N];
bool vis[N];
void bt(){
	int b,y,r;
	cin >> b >> y >> r;
	int pos = lower_bound(x+1,x+n,y)-x;
	if(x[pos] < y){
		cout << b << " ";
		return ;
	}
	int f = 1;
	while(r--){
		y += f;
		//cout << y << endl;
		if(y == x[pos]){
			if(b >= a[pos]){
				b += a[pos];
				vis[pos] = 1;
				//cout << "Yes" << endl;
				pos += f;
				if(pos > n || pos <= 0){
					cout << b << " ";
					return ;
				}
			}
			else{
				f = -1;
				pos--;
				//cout << "No" << endl;
				while(vis[pos]){
					pos += f;
					if(pos > n || pos <= 0){
						cout << b << " ";
						return ;
					}
				}
			}
		}
	}
	cout << b << " ";
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		while(q--){
			memset(vis,0,sizeof(vis));
			bt();
		}
		cout << endl;
	}
	return 0;
}
