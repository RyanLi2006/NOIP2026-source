#include<bits/stdc++.h>
using namespace std;
int f,t;
long long n,q,b,y;
unsigned long long r;
bool m=true;
struct aaa{
	long long x,a;
	bool l=true;
};
aaa c[100005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin >> f >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> c[i].a;
		}
		for(int i=1;i<=n;i++){
			cin >> c[i].x;
		}
		while(q--){
			cin >> b >> y >> r;
			m=true;
			for(int i=1;i<=n;i++){
				c[i].l=true;
			}
			while(r--){
				if(m){
					y++;
					for(int i=1;i<=n;i++){
						if(c[i].x==y&&c[i].l&&b>=c[i].a){
							b+=c[i].a;
							c[i].l=false;
							break;
						}
						if(c[i].x==y&&c[i].l&&b<c[i].a){
							m = false;
							break;
						}
					}
				}
				else{
					y--;
					for(int i=1;i<=n;i++){
						if(c[i].x==y&&c[i].l&&b>=c[i].a){
							b+=c[i].a;
							c[i].l=false;
							break;
						}
						if(c[i].x==y&&c[i].l&&b<c[i].a){
							m = true;
							break;
						}
					}
				}
//				cout << r << " " << b << " " << y <<endl;
			}
			cout << b << endl;
		}
	}
}
