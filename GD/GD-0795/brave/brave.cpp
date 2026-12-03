#include<bits/stdc++.h>
using namespace std;

int C,T;
int n,Q;
long long b,y,r;

int main(){
	
//	double st = clock();
	
//	freopen("brave5.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>C>>T;
	
	for(int t=0;t<T;t++){
		
		cin>>n>>Q;
		vector<int> a(n);
		vector<int> x(n);
		
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		
		for(int i=0;i<n;i++){
			cin>>x[i];
		} 
		
		for(int q=0;q<Q;q++){
			cin>>b>>y>>r;
			
			int side = 1; //R->1   L->-1 
			bool last_a = true;
			vector<bool> dead(n,false);
			
			int p = lower_bound(x.begin(),x.end(),y) - x.begin();
			
			while(1){
				if(r <= 0) break;
				
				if(side == 1){
					if(p >= n){ //在所有怪物右边 
						break;
					}
					else{
						if(x[p] - y <= r){ //可以走到
							r -= x[p]-y;
							if(b >= a[p]){ //可以打得过 
								b += a[p];
								y = x[p];
								dead[p] = true;
								last_a = true;
							
								while(1){
									p ++;
									if(p < 0 || p >= n) break;
									if(!dead[p]) break;
								}
							}
							else{ //打不过 
								side = -1;
								y = x[p];
								if(!last_a) break;
								last_a = false;
								
								while(1){
									p --;
									if(p < 0 || p >= n) break;
									if(!dead[p]) break;
								}
							}
						}
						else{
							break;
						}
					}
				}
				else{
					if(p < 0){ //在所有怪物左边 
						break;
					}
					else{
						if(y - x[p] <= r){ //可以走到 
							r -= y-x[p];
							if(b >= a[p]){ //可以打得过 
								b += a[p];
								y = x[p];
								dead[p] = true;
								last_a = true;
								
								while(1){
									p --;
									if(p < 0 || p >= n) break;
									if(!dead[p]) break;
								}
							}
							else{ //打不过 
								side = 1;
								y = x[p];
								if(!last_a) break;
								last_a = false;
								
								while(1){
									p ++;
									if(p < 0 || p >= n) break;
									if(!dead[p]) break;
								}
							}
						}
						else{
							break;
						}
					}
				}
			}
			
//			cout<<b<<" ";
			if(q == Q-1){
				cout<<b;
			}
			else{
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	
//	double et = clock();
//	cerr<<"\n"<<et-st<<"ms";
	
	return 0;
} 
