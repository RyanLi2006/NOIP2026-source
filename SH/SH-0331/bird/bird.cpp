#include<bits/stdc++.h>
using namespace std;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int mod=1e9+7;
	while(t--){
		long long n,p;
		cin>>n>>p;
		long long ans=0;
		int a[5005];
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			if(a[1]==1) {ans+=p;
			}
			else{
			    ans+=p+1;
			    ans%=mod;
			} 
		}
		if(n==2){
			int find2=1;
						for(int l=1;l<=2;l++){
							find2*=p;
							find2=find2%mod;
						}
			int find3=1;
						for(int l=1;l<=3;l++){
							find3*=p;
							find3=find3%mod;
						}
			int find4=1;
						for(int l=1;l<=4;l++){
							find4*=p;
							find4=find4%mod;
						}
						if(a[1]==0&&a[2]==0)ans=1+p+find2+find2+find3+find4;ans%=mod;
						if(a[1]==1&&a[2]==0)ans=p+find2+find3+find4;ans%=mod;	
						if(a[1]==1&&a[2]==1)ans=find2+find3+find4;ans%=mod;	
						if(a[1]==0&&a[2]==2)ans=find2+find2+find3+find4;ans%=mod;	
						if(a[1]==2&&a[2]==2)ans=find2+find3+find4;ans%=mod;	
						if(a[1]==1&&a[2]==2)ans=find2+find3+find4;ans%=mod;	
						if(a[1]==0&&a[2]==1)ans=p+find2+find2+find3+find4;ans%=mod;	
						if(a[1]==2&&a[2]==0)ans=find2+find2+find3+find4;ans%=mod;
						if(a[1]==2&&a[2]==1)ans=find2+find3+find3+find4;ans%=mod;
		}
		if(n==3){
			for(int i=min(a[1],1);i<=3;i++){
				for(int j=min(a[2],1);j<=3;j++){
					for(int k=min(a[3],1);k<=3;k++){
						if(i==0&&j==1&&(a[1]!=0||a[2]!=1)) continue;
						if(i==0&&k==1&&(a[1]!=0||a[3]!=1)) continue;
						if(i==2&&j==0&&(a[1]!=2||a[2]!=0)) continue;
						if(k==2&&j==0&&(a[3]!=2||a[2]!=0)) continue;
						if(i==3&&k==0&&(a[1]!=3||a[3]!=0)) continue;
						if(j==3&&k==0&&(a[2]!=3||a[3]!=0)) continue;
						if(i==2&&j==1&&(a[1]!=2||a[2]!=1)) continue;
						if(k==2&&j==3&&(a[3]!=2||a[2]!=3)) continue;
						if(i==3&&k==1&&(a[1]!=3||a[3]!=1)) continue;
						if(j==3&&k==1&&(a[2]!=3||a[3]!=1)) continue;
						if(i==3&&j==1&&(a[1]!=3||a[2]!=1)) continue;
						if(i==2&&k==2&&j!=2&&(a[1]!=2||a[3]!=2||a[2]==2)) continue;
						if(i==2&&k==1&&j!=2&&(a[1]!=2||a[3]!=1||a[2]==2)) continue;
						if(i==3&&k==2&&j!=2&&(a[1]!=3||a[3]!=2||a[2]==2)) continue;
						int find=1;
						for(int l=1;l<=i+j+k;l++){
							find*=p;
							find=find%mod;
						}
						ans+=find;
						ans=ans%mod;
					}
				}
			}
			
		}
		cout<<ans<<endl;
	}
}
