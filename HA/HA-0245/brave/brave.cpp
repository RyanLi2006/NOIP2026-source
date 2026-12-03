#include <bits/stdc++.h>
using namespace std;
const int N=1e7+10;
long long beast[N][3];
long long kill[N][3];
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
    	long long n,q,b,y,r;
    	cin>>n>>q;
    	long long a[n],x[n];
    	for(int i=1;i<=n;i++) cin>>a[i];
    	for(int i=1;i<=n;i++){
    		cin>>x[i];
    		if(x[i]>=0) beast[x[i]][1]=1,kill[x[i]][1]=a[i];
    		else x[i]-=2*x[i] ,beast[x[i]][2]=1,kill[x[i]][2]=a[i];
 		}
 		while(q--){
 			cin>>b>>y>>r;
 			int v=1;
 			while(r--){
 				y+=v;
 				if(y>=0){
 					if(beast[y][1]==1) {
 						if(b>=kill[y][1]) b+=kill[y][1],beast[y][1]=0;
 						else v-=2*v;
					}
					else continue;
			    }
				 if(y<0){
				 	if(beast[y][2]==1) {
 						if(b>=kill[y][2]) b+=kill[y][2],beast[y][2]=0;
 						else v-=2*v;
					}
					else continue;
				}
			 }
		    cout<<b<<" ";
	    }
	    cout<<"\n";
	    for(int i=1;i<=n;i++){
	    	if(x[i]>=0) beast[x[i]][1]=0,kill[x[i]][1]=0;
    		else x[i]-=2*x[i] ,beast[x[i]][2]=0,kill[x[i]][2]=0;
		}
	}
	 return 0;
}

