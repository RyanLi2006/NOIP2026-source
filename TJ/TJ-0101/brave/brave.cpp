#include <bits/stdc++.h>
#define int long long
#define endl "\n"

using namespace std;

const int N = 500005;

struct Node{
	int x;
	int atk;
	
	bool operator<(const Node p) const{
		return x<p.x;
	}
};

int rp, C, T, n, q, max_pos, min_pos;
int X[N];
int s[N];
int minn[N];
Node arr[N];
bool vis[N];
bool fail[5];

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin>>C>>T;
	
	if(C==15 || C==16 || C==17){
		while(T--){
			memset(X, 0, sizeof(X));
			memset(minn, 0, sizeof(minn));
			
			cin>>n>>q;
			
			for(int i=1; i<=n; i++){
				cin>>arr[i].atk;
			}
			
			for(int i=1; i<=n; i++){
				cin>>arr[i].x;
			}
			
			sort(arr+1, arr+n+1);
			
			for(int i=1; i<=n; i++){
				X[i] = arr[i].x;
			}
			
			for(int i=1; i<=n; i++){
				s[i] = s[i-1]+arr[i].atk;
				minn[i] = max(0ll, arr[i].atk-s[i-1]);
			}
			
			X[n+1] = 1e18;
			minn[n+1] = 1e18;
			
			for(int i=1; i<=q; i++){
				rp++;
				int atk, x, time;
				cin>>atk>>x>>time;
				
				int limit = upper_bound(X+1, X+n+2, x+time)-X-1;
				int afford = upper_bound(minn+1, minn+n+2, atk)-minn-1;
				int idx = min(limit, afford);
				
				cout<<s[idx]+atk<<" ";
			}
			
			cout<<endl;
		}
		
		return 0;
	}
	
	while(T--){
		memset(X, 0, sizeof(X));
		cin>>n>>q;
		
		for(int i=1; i<=n; i++){
			cin>>arr[i].atk;
		}
		
		for(int i=1; i<=n; i++){
			cin>>arr[i].x;
		}
		
		sort(arr+1, arr+n+1);
		
		for(int i=1; i<=n; i++){
			X[i] = arr[i].x;
		}
		
		max_pos = X[n];
		min_pos = X[1];
		
		for(int i=1; i<=q; i++){
			rp++;
			memset(vis, 0, sizeof(vis));
			memset(fail, 0, sizeof(fail));
			int atk, x, time;
			cin>>atk>>x>>time;
			
			int dir = 1;
			int nxt = upper_bound(X+1, X+n+1, x)-X;
//			cout<<"init nxt :"<<nxt<<"\n";
			
			while(time>=0){
				time -= nxt-x;
				x = nxt;
				
				if(time<0){
					break;
				}
				
				if(arr[nxt].atk>atk){//fail
//					cout<<"fail at ("<<x<<" ,"<<dir<<")\n";
				
					fail[dir+2] = 1;
					dir = (dir==1 ? -1 : 1);
				}
				else{//win
					atk += arr[nxt].atk;
					vis[nxt] = 1;
					
					fail[1] = 0;
					fail[3] = 0;
					
//					cout<<"victory at ("<<x<<", "<<dir<<"), new atk: "<<atk<<", "<<time<<"sec left.\n";
				}
				
				if(fail[1] && fail[3]){
					break;
				}
				
				for(nxt=nxt+dir; nxt<=n+1 && nxt>=0; nxt+=dir){
					if(!vis[nxt]){
						break;
					}
				}
				
				if((nxt>=max_pos&&dir==1) || (nxt<=min_pos&&dir==-1)){
					break;
				}
			} 
			
			cout<<atk<<" ";
		}
		
		cout<<endl;
	}
	
	return 0;
}
