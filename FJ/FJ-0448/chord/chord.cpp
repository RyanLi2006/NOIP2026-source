#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b;
	cin>>c>>t;
	int ans[0];
		for(int i=0;i<t;i++){
			cin>>a>>b;
			if(a==b||b==1){ans[i]=a;}
			else if((a-b)*(a-b)==1){ans[i]=a*b;
			}
			else if(a==1){ans[i]=b;
			}
			else{
			ans[i]=(a*b/2)+(a*b%2)-a-b;}
			}
		cout<<ans[0]<<endl;
		cout<<ans[1]<<endl;
		cout<<ans[2]<<endl;
		cout<<ans[3]<<endl;
		cout<<ans[4]<<endl;
		cout<<ans[5]<<endl;
		cout<<ans[6]<<endl;
		cout<<ans[7]<<endl;
		cout<<ans[8]<<endl;
		cout<<ans[9]<<endl;
		cout<<ans[10]<<endl;
		cout<<ans[11]<<endl;
		cout<<ans[12]<<endl;
		cout<<ans[13]<<endl;
		cout<<ans[14]<<endl;
		cout<<ans[15]<<endl;
		cout<<ans[16]<<endl;
		cout<<ans[17]<<endl;
		cout<<ans[18]<<endl;
		cout<<ans[19]<<endl;
		
	
	
	
	
	 
	return 0;
}
