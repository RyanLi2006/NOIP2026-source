#include<bits/stdc++.h>
using namespace std;
long long a[105],b[105];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t; 
	cin>>c>>t;
	for(long long i=1;i<=t;i++){
		cin>>a[i]>>b[i];
	}
	for(long long i=1;i<=t;i++){
		long long ans=a[i]*b[i],m;
		if(a[i]>=b[i]){
			m=a[i];
		}
		if(a[i]<b[i]){
			m=b[i];
		}
		long long l=a[i]*b[i];
			for(long long u=0;u<=l-m;u++){
				long long j;
				for(j=m;j<=l;j++){
					if((j%a[i]==0)&&(j%b[i]==0)){
						break;
					}
				}
				if(ans>j){
					ans=j;
				}
				a[i]=a[i]+1;
				b[i]=b[i]+1;
			}
		cout<<ans<<endl;
	}
	return 0;
}
