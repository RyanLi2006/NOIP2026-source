#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5,Q = 5e5 + 5;
int n,q,t,c;
long long b,y;
long long rt;
struct mon{
	long long x;
	long long a;
} m[N];
bool cmp(mon a,mon b){
	return a.x < b.x;
}
void init(){
	memset(m,0,sizeof(m));
	b = 0;
	y = 0;
	rt = 0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if(c != -1){
		while(t--){
			init();
			cin >> n >> q;
			for(int i = 1;i <= n;i++){
				cin >> m[i].a;
			}
			for(int i = 1;i <= n;i++){
				cin >> m[i].x;
			}
			sort(m + 1,m + n + 1,cmp);
			for(int w = 1;w <= q;w++){
				cin >> b >> y >> rt;
				//m[n + 1] = {y,b};
				int posi = n;
				long long pos = y;
				int fac = 1;
				int la,ra;
				int l,r;
				for(int i = 1;i <= n;i++){
					if(m[i].x <= y && m[i + 1].x > y){
						posi = i;//表示在[i,i + 1)之间 
						l = i;
						r = i + 1;
						la = m[i].a;
						ra = m[i + 1].a;
						break;
					}
				}
				if(y < m[1].x) {
					posi = 0;
					l = 0;
					r = 1;
				}
				if(posi == n){
					
					cout << b << ' ';
					continue; 
				}
				while(rt > 0){
					
					if(m[l].a > b && m[r].a > b){
						break;
					}
					if(l == 0 && fac == -1) break;
					if(r == n + 1 && fac == 1) break;
					if(fac == 1){
						if((m[r].x - pos) <= rt){
							if(m[r].a <= b){
								rt -= (m[r].x - pos);
								b += m[r].a;
								pos = m[r].x;
								r++;
								if(r == n + 1) break;
								
								
							}
							else{
								fac = 0;
								rt -= (m[r].x - pos);
								pos = m[r].x;
							}
						}
						else{
							break;
						}
					}
					else if(fac == 0){
						if((pos - m[l].x) <= rt){
							if(m[l].a <= b){
								b += m[l].a;
								rt -= (pos - m[l].x);
								pos = m[l].x;
								l--;
								if(l == 0) break;
							}
							else{
								rt -= (pos - m[l].x);
								fac = 1;
								
								pos = m[l].x;
							}
						}
						else{
							break;
						}
					}
				}
				cout << b << ' ';
				continue;
			}
			cout << endl;
			
			
		}
		
	}
	return 0; 

	
}
