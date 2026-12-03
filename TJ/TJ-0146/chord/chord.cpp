#include<bits/stdc++.h>
using namespace std;
long long c,n,a[10010],b[10010];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=n;i++){
		//A
		if(a[i]-b[i]==1||a[i]-b[i]==-1){
			cout<<a[i]*b[i];
			cout<<endl;
		}
		//相等 
		else if(a[i]==b[i]){
			cout<<a[i]<<endl; 
		}
		//两个都是公约数 
		else if(((a[i]>b[i])&&(a[i]%b[i]==0))||((b[i]>a[i])&&(b[i]%a[i]==0))){
			if(a[i]>b[i]){
				cout<<a[i]<<endl;
			}
			else{
				cout<<b[i]<<endl;
			}
		}
		//暴力 
		else{
			for(long long j=1;j<=100000000;j++){
				if(a[i]>b[i]){
					if((a[i]+j)%(b[i]+j)==0){
						cout<<a[i]+j;
						cout<<endl;
						break;
					}
				}
				else{
					if((b[i]+j)%(a[i]+j)==0){
						cout<<b[i]+j;
						cout<<endl;
						break;
					}					
				}
			}
		}
		
	}
	return 0;
} 
