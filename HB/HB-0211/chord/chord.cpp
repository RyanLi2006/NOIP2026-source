#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,gd,c;
	long long ans[110],a[110],b[110];
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>a[k]>>b[k];
		}
	for(int k2=1;k2<=t;k2++){
		if(a[k2]>b[k2]){
			gd=a[k2];
			}else{
				gd=b[k2];
			}
		for(int x=0;x<=gd;x++){
			if(a[k2]-b[k2]==1||b[k2]-a[k2]==1){
			    ans[k2]=a[k2]*b[k2];
			    break;
			    }
	   	    if((a[k2]+x)%(b[k2]+x)==0){
			    ans[k2]=a[k2]+x;
			    break;
		        }
		    else if((b[k2]+x)%(a[k2]+x)==0){
		        ans[k2]=b[k2]+x;
		        break;
			    } 	
		    }
	    } 
	for(int k1=1;k1<=t;k1++){
		cout<<ans[k1]<<endl;
		}
	return 0;
	}
