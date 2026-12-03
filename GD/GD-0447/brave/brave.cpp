#include<bits/stdc++.h>

#ifdef __unix__
#define gc getchar_unlocked
#else
#define gc _getchar_nolock
#endif

using namespace std;

template <typename type>
inline void read(type &x){
	
	x = 0;register int f = 0, c = gc();
	while(!isdigit(c))f = c == '-', c = gc();
	while(isdigit(c))x = (x << 1) + (x << 3) + (c ^ 48), c = gc();
	if(f)x = -x;
}

constexpr unsigned int MAXN = 5e5 + 87;//N, Q: 5e6 + 86

int csd, t, n, q, kd[MAXN];
long long att, pos, tim;

struct Magic_Monster{
	
	long long a, x, detl;
}mon[MAXN];

inline void solveC();

signed main(){
	ios::sync_with_stdio(0), cout.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	//never forget to remove the '//'!!!!we don't need a '//freopen'!!!!!!!
	
	read(csd), read(t);
	
	if(15 <= csd && csd <= 17){
		
		solveC();
		return 0;
	}
	
	while(t--){
		
		//remember to write init()!!!!!!!
		
		read(n), read(q);
		
		for(int i = 1; i <= n; i++)read(mon[i].a);
		for(int i = 1; i <= n; i++)read(mon[i].x), mon[i].detl = mon[i].x - mon[i - 1].x;//upper
		
		//if need, lsh
		
		
		//we must ycl
		
		for(int i = 1; i <= q; i++){
			
			//remember to write initq()!!!!!!!
			
			read(att), read(pos), read(tim);//attack, x, time
//			if(att == 869255345)cerr<<t<<" "<<i<<" "<<"ssss\n";
			int l = 1, r = n, mid = 0, amid = -2;
			while(l <= r){
				
				mid = (l + r) >> 1;
				if(mon[mid].x >= pos){
					
					amid = mid;
					r = mid - 1;
				}else{
					
					l = mid + 1;
				}
			}
			if(amid == -2){//ANSWHEN:no monster on my right
				
				cout << att << (q == i ? "" : " ");
				continue;
			}
			tim -= (mon[amid].x - pos);
			pos = mon[amid].x;
//			cerr<<"sss";
			
			//The ans of little pts are as following.
			
			memset(kd, 0, sizeof(kd));
			int nowi = amid;
			bool lef = 0, k[2] = {1, 1};//0r 1l
			while(tim >= 0){
				
				if(!kd[nowi]){
					
					if(att >= mon[nowi].a)att += mon[nowi].a, k[0] = k[1] = 1, kd[nowi] = 1;
					else k[lef] = 0, lef ^= 1;
				}
				if(!(k[1] || k[0])){
					
//					if(att == 869255345 )cerr<<"sss";
					break;
				}
				if(lef){
					
					if(nowi == 1){
						
						break;
					}
					tim -= mon[nowi].detl;
					--nowi;
				}else{
					
					if(nowi == n){
						
						break;
					}
					tim -= mon[nowi + 1].detl;
					++nowi;
				}
			}
			cout << att << (q == i ? "" : " ");
		}//for q
		cout << '\n';
	}
	
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
inline void solveC(){
//	cerr<<"solveC\n";
	
	long long kilneda[MAXN] = {}, added[MAXN] = {};
//	cerr<<"sd\n";
	while(t--){
		
		memset(kilneda, 0, sizeof(kilneda));
		memset(added, 0, sizeof(added));
		read(n), read(q);
//		cerr<<"initedreadnq\n";
		
		for(int i = 1; i <= n; i++){
			
			read(mon[i].a);
			kilneda[i] = max(kilneda[i - 1], mon[i].a - added[i - 1]);
			added[i] = added[i - 1] + mon[i].a;
		}
		for(int i = 1; i <= n; i++)read(mon[i].x);//upper
		
//		cerr<<"readmonster\n";
		
		for(int i = 1; i <= q; i++){
			
			read(att), read(pos), read(tim);
//			cerr<<q-i;
			
			tim += pos;
			int l = 1, r = n, mid = 0;
			pos = 0;
			while(l <= r){
				
				mid = (l + r) >> 1;
				if(tim >= mon[mid].x && att >= kilneda[mid]){
					
					l = mid + 1;
					pos = mid;
				}else{
					
					r = mid - 1;
				}
			}
			cout << att + added[pos] << (q == i ? "" : " ");
//			cerr<<added[pos]<<" "<<pos<<"\n";
//			if(i == 10)return;
		}//for q
		cout << '\n';
		
	}
	return;
}
