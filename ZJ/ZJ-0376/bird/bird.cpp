#include<bits/stdc++.h>
using namespace std;
const long long N=1e9+7;
long long c,t;
long long n,p,an,a[10000],po[250000],b[10010];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t>0){
		cin>>n>>p;
		an=0;t--;
//		if(c==20 || c==21 || c==4 || c==5 || c==10 || c==12  || c==13){
//			long long num=0;
//			
//			continue;
//		}
		
		for(int i=1;i<=n; i++){
			cin>>a[i];
		}
	
		for(int i=1; i<=n ;i++){
			b[i]=a[i]+b[i-1];
			
		}
		po[0]=1;
		for(int i=1; i<=n*n; i++){
			po[i]=(po[i-1]*p)%N;
		
		} 

		an+=po[b[n]];
		
		for(int i=1; i<=n ; i++){
		
			for(int j=1; j<=n; j++){
			
				
				long long all=0; 
				for(int x=j; x>=1; x--){
					bool kp=0;
					if(a[x]!=j) kp=1;
					for(int y=j; y<=n ;y++){
						
						if(a[y]!=j) kp=1;
						if(kp==1){
							
							an+=po[b[n]-(b[y]-b[x-1]-(j*(y-x+1)))];
						} 
						
					}
				}

			}
			}
		cout<<an<<endl;
	}
	
	return 0;
}