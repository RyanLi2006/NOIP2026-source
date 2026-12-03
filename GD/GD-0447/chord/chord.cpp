#include<bits/stdc++.h>

using namespace std;

template <typename type>
inline void read(type &x){
	
	x = 0;register int f = 0, c = getchar();
	while(!isdigit(c))f = c == '-', c = getchar();
	while(isdigit(c))x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	if(f)x = -x;
}

constexpr unsigned int MAXN =  + 87;

int csd, t;
long long a, b, cha;

inline void abig(){
	
	if(a > b)return;
	register int _Stt = b;
	b = a;
	a = _Stt;
}

bool npri[31777] = {1, 1};
long long prime[20087] = {1, 2}, tot = 1;
vector<int>ys;
vector<int>yss;
int yssize;
long long dfsuse;

bool dfs(const int &now, const int &ii){
	
	while(now == 0){
		
		while(dfsuse >= b){
			
			return 1;
		}
		return 0;
	}
	
	for(int i = ii, hc = 0; i < yssize; i++){
		
		while(ys[i]){
			
			hc = ys[i];
			dfsuse *= hc;
			ys[i] = 0;
			while(dfs(now - 1, i + 1))return 1;
			ys[i] = hc;
			dfsuse /= hc;
			break;
		}
	}
	return 0;
}

long long gcd(const int &A, const int &B){
	
	return B ? gcd(B, A % B) : A;
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cout.tie(0);
	
	//don't forget to remove the '//'! we don't need a //freopen !!!
	
	for(int i = 3; i <= 31723; i += 2){
		
		if(!npri[i]){
			
			prime[++tot] = i;
			for(int j = 2; j * i <= 31723; j++){
				
				npri[j * i] = 1;
			}
//			cerr<<tot<<" "<<prime[tot] << "\n";
		}
	}
	
	read(csd), read(t);
	while(t--){
		
//		cout<<prime[t]<<"\n\n";
		read(a), read(b);
		
		if(a == b){
			
			cout << a << '\n';
			continue;
		}
		
		abig();//b < a
		
		if(!(a % b) || b == 1){
			
			cout << a << '\n';
			continue;
		}
		
		cha = a - b;//cha < a
		
		if(a > (b << 1)){
			
			long long chaa = cha;
			{/*
//			b = cha;
			long long i = 1;
//			while(b * i < a)i++;
//			cout << "      "<< --i << "   ";
//			cha = i * cha / (i - 1);
//			a = cha ;
//			cout << a << '\n';
			while(prime[i] < b && i <= tot)i++;
			for(const register int sqrtcha = sqrt(cha); i <= tot && prime[i] <= sqrtcha ;i++){
				
				if(cha % prime[i] == 0){
					
					break;
				}
			}
			
			i = prime[i];
			
			if(cha % i){
				
				
			}*/}
			ys.clear();
			
			for(register int i = 1; i <= tot && prime[i] <= cha ;i++){
				
				while(cha % prime[i] == 0){
					
					ys.push_back(prime[i]);
					cha /= prime[i];
//					sqrtcha = sqrt(cha);
				}
			}
			
			yssize = ys.size();
			
//			cerr << yssize << "oo";
			if(yssize == 0){
				
				cha <<= 1;
				cout << cha << '\n';
				continue;
			}
			
			for(int i = yssize - 1, ji = 1, j22 = 0; i >= 0; i--){
				
				ji *= ys[i];
				j22++;
//				cout << ji << " ";
				if(ji >= b){
					
					dfsuse = 1;
					ji = dfs(j22, 0);
//					cerr<<dfsuse<<" ";
					break;
				}
			}
			
			cout << dfsuse + chaa << '\n';
			
//			cout << cha + i << '\n';
			
			continue;
		}
		
		long long i = 1;
		while(cha * i < a)i++;
//		a = cha * i;
//		b = a - cha;
		
//		cout << i * (i - 1) * gcd(a, b) << '\n';
//		cout << i * (i - 1) << '\n';
		cout << cha * i * (i - 1) << '\n';
	}
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
