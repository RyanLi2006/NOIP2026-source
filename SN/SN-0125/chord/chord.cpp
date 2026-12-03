#include<bits/stdc++.h>
using namespace std;
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	long long a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long h=a*b;
		if(a-b==1||b-a==1){
			cout<<h<<endl;
			continue;
		}
		if(a*b<100100001){
		
			int m=max(a,b);
			for(int i=0;i<m;i++){
				long long aa=a+i,bb=b+i,mm=m+i;
				long long hh=aa*bb;
				for(int j=2;j<=mm;j++){
					
					while(aa%j==0&&bb%j==0){
						aa/=j;
						bb/=j;
						hh/=j;
						mm/=j;
					}	
				} 
				h=min(h,hh);			
			}
		}
		cout<<h<<endl;
	}
	return 0;
}
