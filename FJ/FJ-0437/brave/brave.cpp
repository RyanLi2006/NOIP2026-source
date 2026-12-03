#include<bits/stdc++.h>
using namespace std;

const int INF = 1e9;
const int MAXN = 1e5+5;

int main(){
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin >> c >> t;
	vector<int>res[MAXN];
	while(t--){
		int n,q;
		cin >> n >> q;
		vector<int>a1(n+1);
		vector<int>b1(n+1);
		for(int i=1;i<=n;i++){
			cin >> a1[i];//attact
		}
		for(int i=1;i<=n;i++){
			cin >> b1[i];//pos
	    }
		int MAXN = abs(b1[1])+abs(b1[n]);
		int based = abs(b1[1]);
		vector<int>map1(MAXN<<2,0);
		for(int i=1;i<=n;i++){
			map1[b1[i]+based+1]=a1[i];
		}
		while(q--){
	    	int b,y,r;
	    	cin >> b >> y >> r;
	    	int dir = 1;
	    	y = y+based+1;
	    	for(int t=0;t<=r;t++){
		    	if(y>b1[n]+based+1){
			    	break;
		    	}
		    	if(map1[y]!=0){
			    	if(b<map1[y]){
				        dir = 1-dir;
				        if(dir==1){
				        	++y;
				        }else{
				    	    --y;
				        }
			        }else if(b>=map1[y]){
			        	b = b+map1[y];
			        	if(dir==1){
				        	++y;
		    		    }else{
		    			    --y;
		    		    }
		    		}
	    		}else{
	    			if(dir==1){
	    				++y;
	    			}else{
	    				--y;
	    			}
	    		}
	    	}
		    cout << b << " ";
        }
        cout << endl;
	}
	return 0;
}
