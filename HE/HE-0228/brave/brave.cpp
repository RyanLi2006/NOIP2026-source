#include<bits/stdc++.h>
using namespace std;
 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		long long a[50005]={0},x[50005]={0};
		bool mon[100005];
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
			mon[x[j]]=1;
		}
		int b[50005]={0},y[50005]={0},r[50005]={0};
		for(int j=1;j<=q;j++){
			cin>>b[j]>>y[j]>>r[j];
		}
		long long lun=1;
		while(lun<=q){//1局q轮 
			long long cnt=0;
			bool f=0;
			while(cnt<=r[lun]){
				if(cnt==0){
					y[lun]++;
				}
				
				if(mon[y[lun]]==1){//遇怪 
					if(b[lun]>=a[y[lun]]){//赢了 
						mon[y[lun]+1]=0;
						b[lun]=b[lun]+a[y[lun]];
						
					}
					else{//输了
						f=!f;
					} 
					cnt++;
				}
				
				
				else{//平安 
					cnt++;
				}
				
					if(f==0){//右加左减 
					y[lun]++;
					}
					else{
						y[lun]--;
					}
				
				                                                                                                                                                         
			}
			cout<<b[lun]<<" ";
			lun++;
		}
		cout<<endl; 
	
	}

	return 0;
} 
