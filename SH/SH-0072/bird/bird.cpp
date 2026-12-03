#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,p;
int ans;
int bl[10000000]={};
int mj[7]={};
int zc[7]={};
void dfs(){
	int s=0;
	for(int i=1;i<=n;i++){
		cout<<mj[i]<<" ";
		s+=mj[i];
	}
	cout<<endl;
	int xj=1;
	while(s>0){
		s--;
		xj*=p;
		xj%=1000000007;
	}
	ans+=xj;
	ans%=1000000007;
    for(int i=1;i<=n;i++){
    	for(int j=1;j<=i;j++){
    		for(int k=i;k<=n;k++){
    			int qz=0;
    			for(int q=1;q<=n;q++){
    				if(q<j||q>k){
    					int xj=1;
    					for(int i=1;i<=(q-1)*(n+1)+mj[q];i++){
    						xj*=2;
						}
						qz+=xj;
					}
					else{
						int xj=1;
						for(int i=1;i<=(q-1)*(n+1)+i;i++){
    						xj*=2;
						}
						qz+=xj;
					}
				}
				if(bl[qz]==0){
					bl[qz]==1;
					for(int q=j;q<=k;q++){
						zc[q]=mj[q];
						mj[q]=i;
					}
					dfs();
					for(int q=j;q<=k;q++){
						mj[q]=zc[q];
					}
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		ans=0;
		cin>>n>>p;
		for(int j=1;j<=n;j++){
			cin>>mj[j];
		}
		dfs();
		cout<<ans; 
	}
	return 0;
} 
