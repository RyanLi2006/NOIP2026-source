#include<bits/stdc++.h>
using namespace std;
int attck[500009],lo[500009];
int main(){
 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	long long n,q,b,y;
	long long r;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(attck,0,sizeof(attck));
		memset(lo,0,sizeof(lo));
		for(int i=0;i<n;i++)cin>>attck[i];
		for(int i=0;i<n;i++)cin>>lo[i];
		
		while(q--){
			
			cin>>b>>y>>r;
			int nn=0;//下一个目标 
			for(int i=1;i<n;i++){
				if(lo[i-1]<y&&lo[i]>y)nn=i;
			}
			if(lo[n-1]<y)nn=n;
			int kills=0;
			int flag=1;
			int oo=0;
			while(r>0){
				
				if(flag==1&&nn>n-1)break;
				if(flag==0&&nn<0)break;
				
				r-=max(y-lo[nn],lo[nn]-y);
				if(r<0)break;
				
				y=lo[nn];
				
				if(attck[nn]>b){
					if(flag==1)nn-=1+kills;
					else nn+=1+kills;
					flag=1-flag;
					oo++;
					}
					
					
				else {
					b+=attck[nn];
					if(flag==1)nn++;
					else nn--;
					kills++;
					oo=0;
				}	
				if(oo==3)break;
			
			}		
				
			cout<<b<<" ";
		}
		cout<<endl; 
	}
	return 0;
}
