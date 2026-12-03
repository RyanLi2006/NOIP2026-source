#include<bits/stdc++.h> 
using namespace std;
long long  a[5000000][3]={0},oo[5000000][3]={0},k[50001000]={0},kk[50000001]={0},ff,t,b,c,y,r,n,yy,q,ans=0,you,zuo,jizhun=0,gay;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c;
	cin>>t;
	while(t--){
	
		cin>>n>>q;
	
		//cout<<n<<q; 
		for(long long i=0;i<n;i++){
			cin>>oo[i][0];//zhanli
			a[i][0]=oo[i][0];
		//	cout<<a[i][0]<<" ";
		} 
		for(long long i=0;i<n;i++){
			cin>>oo[i][1];//zuobiao
			a[i][1]=oo[i][1];
		//	cout<<a[i][1]<<" ";
		}
	

		for(long long i=0;i<q;i++){
		long long ff=1;
			cin>>b>>y>>r;
			for(long long tt=0;tt<n;tt++){
			//zhanli
			a[tt][0]=oo[tt][0];
			a[tt][1]=oo[tt][1];
		//	cout<<a[i][1]<<" ";
		}
		
			for(long long j=r;j>0;j--){
				if(y>a[n-1][1]&&ff==1){
				//	cout<<"y"<<y; 	
	//	cout<<"a[n+1][1]"<<a[n+1][1];	
					break;
				}
			y+=ff;
				for(int f=0;f<n;f++){
					//cout<<y;
					if(a[f][1]==y){
						
						if(a[f][0]<=b){
//						cout<<a[f][0];
//								cout<<"b"<<b; 	
//								cout<<"y"<<y;
//								cout<<"r"<<j;
						b+=a[f][0];
						gay=1;
						break;
					}
					else{
					//	cout<<" gay"<<gay;
						if(gay==-1){
							goto tre;
							;
						}
					//	cout<<"zhuanixg";
						ff=-1;
						gay=-1;
						break;
					}
					}
					
				}
				
				//cout<<"werfg"; 
			}
			
				
				tre:{}
			cout<<b<<" ";
		
}
if(t>0){

cout<<endl;
}
}
	return 0;
}
