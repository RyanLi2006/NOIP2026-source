#include<bits/stdc++.h>
using namespace std;

struct mst{
	int str;
	int pos;
	bool alive;
	bool arrived;
};

struct brv{
	int str;
	int pos;
	long long tm;
};

int c, t;
int n, q;
mst m[500005];
brv b[500005];
int binarypos[500005];
int mlest, mrest;
int dir;

void init(){
	for(int i = 1; i <= n; i++){
		m[i].alive = 1;
	}
}

bool is_over_limit(int p){
	return (p > mrest && dir == 1) || (p < mlest && dir == -1);
}

int main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	
	while(t--){
		cin >> n >> q;
		
		for(int i = 1; i <= n; i++){
			cin >> m[i].str;
		}
		for(int i = 1; i <= n; i++){
			cin >> m[i].pos;
			binarypos[i] = m[i].pos;
		}
		for(int i = 1; i <= q; i++){
			cin >> b[i].str >> b[i].pos >> b[i].tm;
		}
		
		
		for(int i = 1; i <= q; i++){
			
			init();
			
			mlest = 1, mrest = n;
			dir = 1;
			
			int initp = upper_bound(binarypos + 1, binarypos + n + 1, b[i].pos) - binarypos;
			
			//判断有没有向左远离第一只怪或者向右远离最后一只怪 
			if(is_over_limit(initp)){
				cout << b[i].str << ' ';
				continue;
			}
			
			int inits = b[i].str;
			int curp = initp;
			long long curs = inits;
			long long tottm = b[i].tm;
			
			tottm -= m[curp].pos - b[i].pos;
			
			while(tottm > 0){
				
				int nxtp = curp;
				while(nxtp >= mlest - 1 && nxtp <= mrest + 1 && !m[nxtp].alive) nxtp += dir;
				//printf("下一个攻击目标为%d\n", nxtp);
				
				//击败怪物 
				if(curs >= m[nxtp].str){
					int curpos = m[curp].pos;
					tottm -= abs(curpos - m[nxtp].pos);
					if(tottm < 0) break;
					
					curs += m[nxtp].str;
					m[nxtp].alive = 0;
					
					if(nxtp == mlest) mlest++;
					if(nxtp == mrest) mrest--;
					
					curp = nxtp;
					
				}
				//被怪物击败 
				else{
					
					int curpos = m[curp].pos;
					tottm -= abs(curpos - m[nxtp].pos);
					
					if(m[nxtp].arrived) break;
					
					m[nxtp].arrived = 1;
					
					curp = nxtp;
					dir = -dir;
					curp += dir;
					
				}
				
				if(is_over_limit(curp)){
					break;
				}
			}
			
			cout << curs << ' ';
			
		}
		
		cout << endl;
	}
	
	
	
	return 0;
}
