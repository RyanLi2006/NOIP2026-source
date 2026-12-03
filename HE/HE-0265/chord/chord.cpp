#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,x=0;
	long long a,b;
	cin>>c>>t;
	
	for(int i=1;i<=t;i++){
	
		cin>>a>>b;
		for(int j=1;j<=t;j++){
		if(abs(a-b)==1)x=a*b;
		else continue;
		if(a==b)x=a;
			
	
		
//		if(a==b)x=b;else continue;
//		if(abs(a-b)!=1&&a!=b){
//			x=0;
//		a1=a+x;
//		b1=b+x;
//			if(a1%b1!=0&&b1%a1!=0){
//				a1+=1;
//				b1+=1;
//				x=max(a1,b1);
//				x+=4;
//				}else continue;
//			
//				if(a%(a/2)!=0&&b%(b/2)!=0){
//					x=a*b;
//				}

}	cout<<x<<endl;	
	
		
//}
}
	return 0;
} 
