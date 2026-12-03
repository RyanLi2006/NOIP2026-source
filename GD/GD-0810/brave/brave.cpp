#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
const int N = 6e5+34;
int X[N],A[N],S[N],vis[N];
unordered_map<int,int> mp;
void solve(){
	int n,Q;
	cin >> n >>Q;
	for (int i=1;i<=n;i++) A[i] = 0,S[i]=0,X[i]=0,vis[i]=0; 
	mp.clear();
	for (int i=1;i<=n;i++) cin >> A[i]; 
	for (int i=1;i<=n;i++) S[i] = S[i-1]+A[i];
	for (int i=1;i<=n;i++) cin >> X[i],mp[X[i]] =i;
	
	
	while (Q--){
		int b,r,t;
		cin >> b >> r >>t;
		int pos=r;
//		cout << "pos: "<<pos<<'\n';
		bool dir=1;
		int rb = 1e18,lb=-1e18;
		while (t>0){
			int tcost=0,p2=0;
			if (rb != 1e18 && lb!=-1e18){
//				cout << "inloop: " << lb << ' ' << rb << '\n';
				int d = rb-lb;
				int w = S[mp[rb]]-S[mp[lb]-1] -(A[mp[rb]]+A[mp[lb]]);
//				cout <<"sum: " << w << '\n';
				int k = t / d;
//				cout<<"times:"<<k<<'\n'; 
				b += w*k;
//				cout << "newb: " << b << '\n';
				t-=k*d;
//				cout << "rest: " << t << ' ' << (k%2) << '\n';
				if (k % 2 == 1){ // ×ó 
					pos = rb-t; 
					if(mp[pos]==0){
						int tp = lower_bound(X+1,X+1+n,pos)-X;
						b+=S[mp[rb]]-S[tp-1] - (A[mp[rb]]);
						break;
					}
					else{
						int k =pos;
						b+=S[mp[rb]] - S[k-1] - (A[mp[rb]]);
						break;
					}
				}
				else{ // ÓÒ 
					pos = lb+t;
					if (mp[pos] == 0){
						int tp = lower_bound(X+1,X+1+n,pos)-X;
						int k = tp-1;
						b += S[k]-S[mp[lb]-1] - (A[mp[lb]]);
						break;
					}
					else{
						int k =pos;
						b += S[k]-S[mp[lb]-1] - (A[mp[lb]]);
						break; 
					}
				}
			}
			else{
				if (dir){
					p2 = lower_bound(X+1,X+1+n,pos) - X;
					tcost = X[p2]-pos;
					t -= tcost;
					if (t < 0) break; 
					if (A[p2] <= b && vis[p2]==0){
						vis[p2]=1;
						X[p2]=0;
						b += A[p2];
					}
					else dir =!dir,rb=X[p2];
					pos=X[p2];
					if (p2 == n) break;
				}
				else{
					p2 = lower_bound(X+1,X+1+n,pos) - X - 1;
					tcost = pos-X[p2];
					t-=tcost;
					if (t < 0) break; 
					if (A[p2] <= b) b += A[p2];
					else dir =!dir,lb=X[p2];
					pos=X[p2];
					if (p2 < 1) break;
				}
			}
			
		
//			cout << "roundend: " << pos << ' '<< p2 << ' ' << tcost << ' ' << dir << ' ' << b<< ' ' << t <<'\n';
		}
		cout << b << ' ';
	}
	for (int i=1;i<=n;i++) A[i] = 0,S[i]=0,X[i]=0; 
	mp.clear();

}
/*
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

*/
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c>> T;
	ios::sync_with_stdio(0);
	cin.tie(0);
	while (T--){

		solve();
		cout << '\n';
	}

//	cerr << "Time: " << clock()*1.0 / CLOCKS_PER_SEC  <<'\n';
	return 0;
}
