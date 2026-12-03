#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long ans[t]={};
	for(int i=0;i<t;i++){
		long long a,b,m,n;
		cin>>a>>b;
		m=max(a,b);
		n=min(a,b);
		if(m==n){
			ans[i]=m;
			continue;
		}
		if(m%(m-n)==0 && n%(m-n)==0){
			ans[i]=m*n;
		}else if(n<m-n){
			int co=1,j=1;
			while(co==1){
				if((m-n)%(n+j)==0){
					ans[i]=m+j;
					co=0;
				}
				j+=1;
			}
		}else{
			int cou=1,j=1;
			while(cou==1){
				if((n+j)%(m-n)==0){
					ans[i]=(n+j)*(m+j)/2;
					cou==0;
				}
				j+=1;
			}
		}
	}
	for(int i=0;i<t;i++){
		cout<<ans[i]<<endl;
	}
	return 0;
}
