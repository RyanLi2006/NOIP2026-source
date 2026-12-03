#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long xe = 0,fu = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-')fu = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9'){
		xe = xe * 10 + (ch - '0');
		ch = getchar();
	}
	return xe * fu;
}
long long c,t;
long long n,q;
long long l,r,mid;
long long a[500010],b[500010],jb[500010],bd[500010],f,g,s,x,y,fx,ls,rs;
bool flag;
int main(){
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	for(int i = 1;i <= t;i++){
		cin >> n >> q;
		for(int j = 1;j <= n;j++){
			a[j] = read();
		}
		for(int j = 1;j <= n;j++){
			b[j] = read();
		}
		for(int j = 1;j <= q;j++){
			g = read();
			f = read();
			s = read();

			flag = false;
			fx = 1;
			if(f < b[1]){
				l = 0;
				r = 1;
				
			} 
			else if(f > b[n]){
				flag = true;
				cout << g << " ";
				continue;
			}
			else{
				l = 1;
				r = n;
				
				while(l < r){
					mid = (l + r) / 2;
					if(b[mid] < f){
						l = mid + 1;
					}
					else{
						r = mid;
						
					}
				}
				l--;
			}

			ls = 0;
			rs = n + 1;
			while(s > 0){
//				cout << s << " @ ";
//				cout<< l << " " << r << "\n";
				if(fx == 1){
					if(s >= (b[r] - f) ){
						s -= (b[r] - f);
						f = b[r];
						if(g >= a[r]){
							g += a[r];
							r++;
							if(r == n + 1){
								flag = true;
								cout << g << " ";
								break;
							}
						}
						else{
							if(r == rs){
								flag = true;
								cout << g << " ";
								break;
							}
							fx = -1;
							rs = r;
						}
					}
					else{
						flag = true;
						cout << g << " ";
						break;
					}
				}
				if(fx == -1){
					if(l == 0){
						flag = true;
						cout << g << " ";
						break;
					}
					if(s >= (f - b[l]) ){
						s -= (f - b[l]);
						f = b[l];
						if(g >= a[l]){
							g += a[l];
							l--;
						}
						else
						{
							if(l == ls){
								flag = true;
								cout << g << " ";
								break;
							}
							fx = 1;
							ls = l;
						}
					}
					else{
						flag = true;
						cout << g << " ";
						break;
					}
				}
			}
		
//			cout << s << "\n";
			if(!flag && s <= 0){
				cout << g << " " ;
			}
		}
		cout << "\n";
	}
	
	return 0;
}
