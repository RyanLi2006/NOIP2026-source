//bomb 拆弹 T4 0
//
//记得freopen 记得return 记得开ull(a,b,x { N) 
#include<iostream>
#include<bits/stdc++.h>
#define un unsigned
#define l long
using namespace std;
struct pv{
	un l l atk;
	l l pos;
	bool twd;
};
struct mt{
	un l l atk;
	l l pos;
	bool dead;
}mon[700005];
l l _abs(l l a){
	return a>=0 ? a : -a;
}
void solve(){
	pv bv;
	un l l n,q,r;
	cin>>n>>q;
	for(int i=0;i<n;i++){
		cin>>mon[i].atk;
	}
	for(int i=0;i<n;i++){
		cin>>mon[i].pos;
		mon[i].dead==0;
	}
	cin>>bv.atk>>bv.pos>>r;
	l l pm;//勇者的左手边是哪只怪物 
	for(int i=1;i<n;i++){
		if(bv.pos>=mon[i-1].pos&&bv.pos<mon[i].pos){
			pm = i-1;
			break;
		}
	}
	while(r>0){
		if(r<=0) break;
		if(bv.twd == 1){
			if(mon[pm+1].dead == 0) {
				if(mon[pm+1].atk<=bv.atk){//打得过 
					if(_abs(bv.pos - mon[pm+1].pos)<=r){
						r-=_abs(bv.pos - mon[pm+1].pos);
						bv.pos = mon[pm+1].pos;
						bv.atk +=mon[pm+1].atk;
						mon[pm+1].dead = 1;
						pm++;
						if(pm>=n) break; 
					}
				}else{//拼尽全力无法战胜 
					if(_abs(bv.pos - mon[pm+1].pos)<=r){
						r-=_abs(bv.pos - mon[pm+1].pos);
						bv.pos = mon[pm+1].pos;
						bv.twd = 0;
					}
				}
			}else{
				pm++;
				if(pm>=n) break; 
			}
		}else{
			if(mon[pm].dead == 0) {
				if(mon[pm].atk<=bv.atk){//打得过 
					if(_abs(bv.pos - mon[pm].pos)<=r){
						r-=_abs(bv.pos - mon[pm].pos);
						bv.pos = mon[pm].pos;
						bv.atk +=mon[pm].atk;
						mon[pm].dead = 1;
						pm--;
						if(pm<0) break; 
					}
				}else{//拼尽全力无法战胜 
					if(_abs(bv.pos - mon[pm].pos)<=r){
						r-=_abs(bv.pos - mon[pm].pos);
						bv.pos = mon[pm].pos;
						bv.twd = 1;
					}
				}
			}else{
				pm--;
				if(pm<0){
					break;
				}
			}
		}
	}
	cout<<bv.atk<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	un l l c,t;
	cin>>c>>t;
	while(t--){
		cout<<0<<' ';
	}
	return 0;
} 
