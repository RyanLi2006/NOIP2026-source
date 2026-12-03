#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <algorithm>
#include <cstring>
#include <cassert>
using namespace std;

const int N = 500005;
int testc,n,q;
int x[N],v[N];
long long sum[N];
int outcnt = 0;
int testid = 0;
void brute(){
	while(q--){
		long long pos;
		long long val,tim;
		cin >> val >> pos >> tim;
		// if(testid == 50128) cerr << val << ' ' << pos << ' ' << tim << '\n';
		int R = lower_bound(x + 1,x + n + 1,pos) - x;
		int L = R - 1;
		
		// cerr << L << ' ' << R << '\n';
		
		bool flg = 1;
		while(tim >= 0){
			if((L == 0 || val < v[L]) && (R == n + 1 || val < v[R])) break;
			if(flg){
				if(R == n + 1) break;
				while(R <= n && tim >= x[R] - pos && val >= v[R]) val += v[R],R++;
				tim -= (x[R] - pos << 1);
				if(R == n + 1) break;
				flg = 0;
			}
			else{
				if(L == 0) break;
				while(L >= 1 && tim >= pos - x[L] && val >= v[L]) val += v[L],L--;
				tim -= (pos - x[L] << 1);
				if(L == 0) break;
				flg = 1;
			}
			// cerr << L << ' ' << R << '\n';
		}
		// cerr << '\n';
		cout << val << ' ';
		// if(testid == 50128) cerr << val << '\n';
		// if(++outcnt == 299903) cerr << testid << '\n';
	}
	// cerr << "\n------------------------\n";
	cout << '\n';
}
long long tmp[N];
void solveC(){
	for(int i = 1;i <= n;i++) tmp[i] = max(tmp[i-1],v[i] - sum[i-1]);
	while(q--){
		long long pos,val,tim;
		cin >> val >> pos >> tim;
		int L = 1,R = n,res = 0;
		while(L <= R){
			int mid = L + R >> 1;
			if(x[mid] - pos <= tim && val >= tmp[mid]) res = mid,L = mid + 1;
			else R = mid - 1;
		}
		cout << val + sum[res] << ' ';
	}
	cout << '\n';
}
void solve(){
	testid++;
	cin >> n >> q;
	// if(testid == 50128) cerr << n << ' ' << q << '\n';
	for(int i = 1;i <= n;i++){
		cin >> v[i],sum[i] = sum[i-1] + v[i];
		// if(testid == 50128) cerr << v[i] << " \n"[i == n];
	}
	sum[n + 1] = 0;
	for(int i = 1;i <= n;i++){
		cin >> x[i];
		// if(testid == 50128) cerr << x[i] << " \n"[i == n];
	}
	if(testc == 15 || testc == 16 || testc == 17) return solveC();
	return brute();
}
void clear(){
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int TvT;
	cin >> testc >> TvT;
	while(TvT--) solve(),clear();
	return 0;
}

/*

6 6 
872154785  322962432  235592821  625776959  531714259  57768988 
-899750762 -281420570 -262614117 -220948107 -217281338 967151875 

425302301 -147258316 996 
483071289 
119579900 862514852 123 
119579900 
556101348 -879670807 15 
556101348 
794829323 559412217 461 
794829323 
35579392 774909461 808 
35579392 
500573072 -781259963 576 
500573072 



0 1
6 1 
872154785 322962432 235592821 625776959 531714259 57768988 
-899750762 -281420570 -262614117 -220948107 -217281338 967151875 
425302301 -147258316 996 






*/