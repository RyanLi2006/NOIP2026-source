#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n,q;
ll que[500006][6];
ll pp[500006];
ll pw[500006];
ll pwr , pos , tim , lt , rt;
bool dr;
void fight(ll xb){
	
	if(dr){
		if(pwr >= pw[xb]){
			dr;
			pwr+=pw[xb];
			rt++;
		}else{
			dr = 0;
			pwr;
		}
		
	}else{
		if(pwr >= pw[xb]){
			dr;
			pwr+=pw[xb];
			lt--;
		}else{
			dr = 1;
			pwr;
		}
		
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	freopen("brave1.in" , "r" ,stdin);
    //freopen("brave.out" , "w" ,stdout);
	ll c,t;
	cin >> c >> t;
	while(t--){
		memset(que , 0 , sizeof(que));
		memset(pp , 0 , sizeof(pp));
		memset(pw , 0 , sizeof(pw));
		cin >> n >> q;
		for(ll i = 1 ;i<=n;i++){
			cin >> pw[i];
		}
		for(ll i = 1 ;i<=n;i++){
			cin >> pp[i];
		}
		
		for(ll i = 1 ;i<=q;i++){
			cin >> que[i][1] >> que[i][2]
			>> que[i][3];
		}
		for(ll i = 1 ;i<=q;i++){
			pwr = que[i][1];
			pos = que[i][2];
			tim  = que[i][3];
			dr = 1;
			ll ttt = lower_bound(pp+1 , pp+1+n , pos) -pp;
			if(pp[ttt] >= pos){
				lt = ttt-1 , rt = ttt;
			}else{
				lt = ttt , rt = ttt + 1;
			}
			
			while(tim > 0){
				//cout << lt <<" ////"<<pos<<"////"<< rt<<endl;
				
				if(dr){
					if( rt>=n+1 ){
						//cout << "没法回头";
					 	break;
					}//没法回头 
					if( fabs(pos-pp[rt]) > tim ){
						//cout << "限时";
						break;
					}//限时
					
					//cout<<"原"<<tim<<"花费时间" <<fabs(pos-pp[rt])<<"*"<<endl;
					tim -= fabs(pos-pp[rt]);
					pos = pp[rt];
					fight(rt);
					//cout << "剩下"<< tim << " 力量"<<pwr<< endl; 
					
					
					
				}else{
					if( lt<=0 ){
						//cout << "没法回头"; 
					 	break;
					 	
					}// 没法回头
					if( fabs(pos-pp[lt])>tim ){
						//cout << "限时";
						break;
					}//限时
					
					//cout<<"花费时间" <<fabs(pos-pp[lt])<<"*"<<endl;
					tim-= fabs(pos-pp[lt]);
					pos = pp[lt];
					fight(lt);
					//cout << "剩下"<< tim << " 力量"<<pwr<< endl;					
				}
				if(lt<=0||rt>=n+1){
					continue;
				} 
				else{
					if(pwr < pw[lt] && pwr < pw[rt]) break;
				}
				
			}
			cout << pwr << ' ';
		}
		cout << endl;
		
	}
	
	
	
	return 0;
}



 
