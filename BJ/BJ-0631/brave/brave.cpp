#include <iostream>
#include <algorithm>
using namespace std;

int c,t,n,q,x[500005],a[500005];
long long sa[500005],d[500005];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		int mxa = 0;
		for(int i = 1;i <= n; i++) cin >> a[i],mxa = max(mxa,a[i]),sa[i] = sa[i-1] + a[i],d[i] = max(d[i-1],a[i] - sa[i-1]);
		for(int i = 1;i <= n; i++) cin >> x[i];
		while(q--){
			int y,dir = 1;
			long long b,r;
			cin >> b >> y >> r;
			//60 pts,expected brute+B+C.
			int rm = lower_bound(x + 1,x + n + 1,y) - x,lm = rm - 1;
			if(!lm){
				//leftmost place,we binsearch sa?
				//cerr << "jokertree!" << endl;
				int rs = min(upper_bound(d + 1,d + n + 1,b) - d - 1,upper_bound(x + 1,x + n + 1,y+r) - x - 1);
				if(q) cout << sa[rs] + b << " ";
				else cout << sa[rs] + b;
				continue;
			}
			for(;;){
				if(dir == 1 && rm == n + 1) break;
				if(dir == 0 && lm == 0) break;
				if(b < a[rm] && b < a[lm]) break;//oh,no,i'm stucked here.
				if(b >= mxa){
					//~you're unbeatable~
					//just look direction and...distance.
					if(dir == 1){
						int rs = upper_bound(x + 1,x + n + 1,y + r) - x - 1;
						b += sa[rs] - sa[rm-1];
					}
					else{
						int ls = lower_bound(x + 1,x + n + 1,y - r) - x;
						b += sa[lm] - sa[ls-1];
					}
					break;
				}
				if(dir == 1 && b < a[rm]){
					r -= x[rm] - y,dir = 0;
					y = x[rm];
					if(r < 0) break;
				}
				else if(dir == 1){
					//kill rm.
					r -= x[rm] - y;
					if(r < 0) break;
					y = x[rm];
					b += a[rm];
					rm++;
				}
				else if(b < a[lm]){
					r -= y - x[lm],dir = 1;
					y = x[lm];
					if(r < 0) break;
				}
				else{
					//kill rm.
					r -= y - x[lm];
					if(r < 0) break;
					y = x[lm];
					b += a[lm];
					lm--;
				}
			}
			if(q) cout << b << " ";
			else cout << b;
		}
		cout << endl;
	}
	
	return 0;
}
//special B:if you kill 30 or more monster,you can get out!
//special C:if you turn back,you'll never kill another,just binsearch it.(can we binsearch?)
//special D:turn back leads you to back and forth... hmm...