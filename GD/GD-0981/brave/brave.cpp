#include<bits/stdc++.h>
using namespace std;
int mowuatk[5000];
int mowuatk2[5000];
bool mowupos[5000];

struct brave{
	long long atk;
	long long pos;
	long long step;
	bool turn;
};

inline bool fight(long long p,long long e){
	if(p<e){
		return false;
	}
	return true;
}

inline bool p_turn(bool turn){
	if(turn==true)return false;
	return true;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int c,t;
	cin>>c>>t;
	
	while(t--){
		int n,q;
		cin>>n>>q;
		
		for(int i=0;i<=5000;i++){
			mowuatk[i]=0;
			mowuatk2[i]=0;
			mowupos[i]=0;
		}
		
		for(int i=0;i<n;i++){
			cin>>mowuatk[i];
		}
		for(int i=0;i<n;i++){
			int t;
			cin>>t;
			mowuatk2[t]=mowuatk[i];
			mowupos[t]=true;
		}
		
		while(q--){
			int getmowuatk2[5000]={};
			bool getmowupos[5000]={};
			
			for(int i=0;i<=5000;i++){
				getmowuatk2[i]=mowuatk2[i];
				getmowupos[i]=mowupos[i];
			}
			
			brave p;
			cin>>p.atk>>p.pos>>p.step;
			p.turn=false;
			while(p.step--){
				if(p.turn==false){
					p.pos++;
					if(getmowupos[p.pos]==true){
						if(fight(p.atk,getmowuatk2[p.pos])==true){
							p.atk+=getmowuatk2[p.pos];
							getmowupos[p.pos]=false;
						}else{
							p.turn=p_turn(p.turn);
						}
					}
				}else{
					p.pos--;
					if(getmowupos[p.pos]==true){
						if(fight(p.atk,getmowuatk2[p.pos])==true){
							p.atk+=getmowuatk2[p.pos];
							getmowupos[p.pos]=false;
						}else{
							p.turn=p_turn(p.turn);
						}
					}
				}
			}
			cout<<p.atk<<" ";
		}
		cout<<"\n";
	}
	
	return 0;
} 
