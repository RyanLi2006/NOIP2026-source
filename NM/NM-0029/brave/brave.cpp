#include<bits/stdc++.h>
using namespace std;

const long long N = 5e5+1;
struct eg{
	long long a;
	long long x;
}m[N];

long long c , t;

bool check(long long x , long long y){
	if(m[x].x < y)
	return true;
	return false;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	for(long long T = 1; T <= t; T++){
		long long n , q;
		long long l = 0 , r = 0;
		cin >> n >> q;
		memset(m,0,sizeof(0));

		for(long long i = 1; i <= n; i++){
			cin >> m[i].a;

		}
		for(long long i = 1; i <= n; i++){
			cin>> m[i].x;
		}
		for(long long i = 1; i <= q; i++){
			long long b , y;
			long long rr;
			cin >> b >> y >> rr;
			bool f = true;
			long long L = 0 , R = n;
			while(L <= R){
				long long mid = (L+R)/2;

				if(check(mid,y)){
					L = mid+1;
					l = mid;
				}
				else{
					R = mid-1;
				}
			}

			r = l+1;

			queue<eg>q1,q2;
			while(!q1.empty())	q1.pop();
			while(!q2.empty())	q2.pop();

			while(l > 0){
				q1.push(m[l]);
				l--;
			}
			while(r <= n){
				q2.push(m[r]);
				r++;
			}
			while(rr > 0){
				if(!q1.empty())
					if(!q2.empty()){
				eg llll = q1.front();
				eg rrrr = q2.front();
				if(b < llll.a && b < rrrr.a)
					break;
			}
				if(f){
					eg h = q2.front();
					if(rr < h.x-y)
						break;
					if(q2.empty())break;
					if(b >= h.a){
						b += h.a;
						rr -= (h.x-y);
						y  = h.x;
						q2.pop();
					}
					else{
						f= false;
						rr -= (h.x-y);
						y=h.x;
					}
				}
				else{
					eg h1 = q1.front();
					if(rr <y- h1.x)
						break;
					if(q1.empty())break;
					if(b >= h1.a){
						b += h1.a;
						rr -= (y-h1.x);
						y  = h1.x;
						q1.pop();
					}
					else{
						f= true;
						rr -= (y-h1.x);
						y=h1.x;
					}
				}
			}
			f = true;
			cout << b << " ";

		}
		cout << endl;


	}
	return 0;
}
