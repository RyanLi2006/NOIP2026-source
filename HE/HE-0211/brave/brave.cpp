#include<bits/stdc++.h>
using namespace std;
struct ss{
	long a;
	long x;
}s[501001];
long a1[5010001];
long a[5010001];
long x1[5010001];
long x[5010001];
int n,q,m,gj;
int st;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int uu,u;
	cin >> uu >> u;
	while(u--){
		cin >> n >> q;
		for(int i = 0;i < n;i++){
			cin >> s[i].a;
		}
		for(int i = 0;i < n;i++){
			cin >> s[i].x;
			if(s[i].x > 0){
				a[s[i].x] = 1;
			}else{
				a1[s[i].x] = 1;
			}
			if(s[i].x > 0){
				x[s[i].x] = s[i].a;
			}else{
				x1[s[i].x] = s[i].a;
			}
		}
		for(int i = 0;i < n;i++){
//			cout << a[i] << x[i] << endl;
		}
		int y,t,b;
		for(int i = 0;i < q;i++){
			cin >> b >> y >> t;
			int p = 0; 
			while(t--){
				if(p == 0){
					y++;
					if(y > 0){
						if(a[y]){
							if(x[y] <= b){
								b += x[y];
								x[y] = 0;
							}else{
								p = 1;
							}
						}
					}else{
						if(a1[y]){
							if(x1[y] <= b){
								b += x1[y];
								x1[y] = 0;
							}else{
								p = 1;
							}
						}
					}
				}else{
					y--;
					if(y > 0){
						if(a[y]){
							if(x[y] <= b){
								b += x[y];
								x[y] = 0;
							}else{
								p = 1;
							}
						}
					}else{
						if(a1[y]){
							if(x1[y] <= b){
								b += x1[y];
								x1[y] = 0;
							}else{
								p = 1;
							}
						}
					}
				}
//				cout << t << " " << y << " " << b << endl; 
			}
			cout << b << " ";
		}
		cout << endl;
		for(int i = 0;i < n;i++){
			if(s[i].x > 0){
				a[s[i].x] = 0;
			}else{
				a1[s[i].x] = 0;
			}
			if(s[i].x > 0){
				x[s[i].x] = 0;
			}else{
				x1[s[i].x] = 0;
			}
		}
	}
}
