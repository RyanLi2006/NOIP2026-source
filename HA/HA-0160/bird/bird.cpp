#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long c,t;
	cin>>c>>t;
	
	while(t--){
		long long n,p;
		cin>>n>>p;
		vector<long long>ve(4);
		for(int i=1;i<=n;i++){
			cin>>ve[i];
		}	
		long long sum_=0;
		
		if(n==1){
			for(int i=0;i<=n;i++){
				sum_+=pow(p,i);
			}
		}else if(n==2){
			for(int i=1;i<=ve[1];i++){
				for(int j=1;j<=ve[2];j++){
					sum_+=pow(p,i) + pow(p,j);
				}
			}
		}else{
			for(int i=1;i<=ve[1];i++){
				for(int j=1;j<=ve[2];j++){
					for(int z=0;z<=ve[3];z++){
						sum_+= pow(p,i) + pow(p,j) + pow(p,z); 
					}
				}
			}
		}
		cout<<sum_<<'\n';
	}
	
	return 0;
} 
