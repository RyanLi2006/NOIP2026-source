#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	
	int c,t;
	cin>>c>>t;
	for(int o=1;o<=t;o++){
		long a,b;
		cin>>a>>b;
		long min=1e9+7;
		long ans;
		for(int x=0;x<=20;x++){
			long m=max(a+x,b+x);
			for(long i=m;i<=(a+x)*(b+x);i++){
				if(i%(a+x)==0 && i%(b+x)==0){
					ans=i;
					break;
				}
			}
			if(min>ans){
				min=ans;
			}
		}
		cout<<min<<" ";
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
