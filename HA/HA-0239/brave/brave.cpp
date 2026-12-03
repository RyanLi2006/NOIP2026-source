#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int N=5e5+5;
int n,q,a[N],x[N];
bool ff[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin >>c>>t;
	if (c>=15&&c<=17){
		while(t--){
			cin >>n>>q;
	    	for (int i=1;i<=n;i++){
		    	cin >>a[i];
	    	}for (int i=1;i<=n;i++){
	    		cin >>x[i];
	    	}while(q--){
	    		int b,y,r;
	    		cin >>b>>y>>r;
	    		int ans=b;
	    		bool f=0;
	    		for (int i=1;i<n&&y<=r;i++){
	    			if (ans>=a[i]){
	    				ans+=a[i];
	    				y+=(x[i+1]-x[i]);
					}else{
						f=1;
					}if (f) break;
				}cout <<ans<<" ";
			}cout <<endl;
		}
	}else{
		while(t--){
		    cin >>n>>q;
	    	for (int i=1;i<=n;i++){
	    		cin >>a[i];
	    	}for (int i=1;i<=n;i++){
	    		cin >>x[i];
	    	}fill(ff+1,ff+n+1,0);
	    	while(q--){
	    		int b,y,r;
	    		cin >>b>>y>>r;
    			bool f=0;
    			int now=y;
    			int ans=b;
	    		for (int j=1;j<=r;j++){
	    			if (!f){
	    			    now++;	
    				}else{
	    				now--;
	    			}for (int i=1;i<=n;i++){
	    				if (now==x[i]&&!ff[i]){
	    					if (ans>=a[i]){
	    						ans+=a[i];
	    					}else{
	    						f=1;
	    					}ff[i]=1;
	    					break;
	     				}
	    			}
	    		}cout <<ans<<" ";
	    	}cout <<endl;
	    }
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
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1

15 1
5 2 
1 3 2 4 5
2 4 5 8 9
1 0 7
3 0 8
*/

