#include<bits/stdc++.h>
using namespace std;
int c, t;
struct Enemies{
	int atk, pos;
	int tag;
	long long sfatk;
};
int n;
Enemies en[500007];

int find(long long POS){
	int L=1, R=n+1, M;
	while(L<R){
		M=(L+R)/2;
		if(en[M].pos>POS) R=M;
		else L=M+1;
	}
	return L;
}

void simulate(){
	long long ATK, POS, TL;
	scanf("%lld%lld%lld", &ATK, &POS, &TL);
	int r=find(POS);
	int l=r-1;
	bool dir=true;
	while(1){
		if(dir){
			if(r>n || (r<=n && en[r].pos-POS>TL)) break; //cannot arrive
			if((c==3 || (c>=10 && c<=12)) && ATK>=30){// +16pts max
				int to=find(POS+TL)-1;
				ATK+=en[to].sfatk-en[r-1].sfatk;
				break;
			}else if((c>=15 && c<=17) && ATK>=en[r].atk && en[r].tag>r){// +0pts max
				int to=min(en[r].tag, find(POS+TL)-1);
				TL-=en[to].pos-POS;
				ATK+=en[to].sfatk-en[t-1].sfatk;
				POS=en[to].pos;
				r=to+1;
			}else if(ATK>=en[r].atk){
				TL-=en[r].pos-POS;
				ATK+=en[r].atk;
				POS=en[r].pos;
				r+=1;
			}else{
				TL-=en[r].pos-POS;
				POS=en[r].pos;
				dir=false; //turn left
			}
		}else{
			if(l<1 || (l>=1 && POS-en[l].pos>TL)) break; //cannot arrive
			if((c==3 || (c>=10 && c<=12)) && ATK>=30){
				int to=max(1, find(POS-TL)-1);
				if(en[to].pos<POS-TL) to+=1;
				ATK+=en[l].sfatk-en[to-1].sfatk;
				break;
			}else if(ATK>=en[l].atk){
				TL-=POS-en[l].pos;
				ATK+=en[l].atk;
				POS=en[l].pos;
				l-=1;
			}else{
				TL-=POS-en[l].pos;
				POS=en[l].pos;
				dir=true; //turn right
			}
		}
		if(ATK<en[l].atk && ATK<en[r].atk) break; //cannot attack
	}
	printf("%lld ", ATK);
	return;
}

void solve(){
	//time O(n*q) 28+16pts max :<
	int q;
	scanf("%d%d", &n, &q);
	for(int i=1; i<=n; i++){
		scanf("%d", &en[i].atk);
		en[i].sfatk=en[i-1].sfatk+en[i].atk;
	}
	int Ga=en[1].atk, iGa=1;
	for(int i=1; i<=n; i++){
		scanf("%d", &en[i].pos);
		if(en[i].atk>Ga){
			en[iGa].tag=i;
			Ga=en[i].atk;
			iGa=i;
		}
	}
	en[iGa].tag=n+1;
	while(q--) simulate();
	printf("\n");
	return;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--) solve();
	return 0;
}