
#include<bits/stdc++.h>
using namespace std;


int a[500010],x[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t,n,q,y;long long r,b;
    cin>>c>>t;
   
    for (int wobuxingle=0;wobuxingle<t;wobuxingle++){
     cin>>n>>q;//第0次写在了外面 
    for (int i=0;i<n;i++){
    	cin>>a[i];
	}
	for (int i=0;i<n;i++){
		cin>>x[i];
	}
	for (int i=0;i<q;i++){
		cin>>b>>y>>r;
		int left,right,hl=-1000000001,hr=1000000001;
		
		if(y<x[0]){
			int j=0;
			while (r>=0){
			r-=x[j]-y;
			if(r>=0){
				if(a[j]>b){
					r=-1;
				}
				else{
					b+=a[j];
					y=x[j];
					j++;
				}
			}
			cout<<b<<" ";
		}
		} 
		
		else if(x[n-1]>y){
		
		for (int j=1;j<n;j++){
			if(x[j]>y&&(j==0||x[j-1]<y)){
				left=j-1;right=j;
			}
		}
		
		if(x[right]-y<r){
		int direction=1;
		while(r>=0){
			
			if(direction==1){
				r-=x[right]-y;
				if(r>=0){
					y=x[right];//第一次忘了记录位置 
					if(b>=a[right]){
						b+=a[right];
						right++;
					}
					else{
						hr=right;
						direction*=-1;
					}
				}
			}
			else{
				r-=y-x[left];
				if(r>=0){
					y=x[left];
					if(b>=a[left]){
						b+=a[left];
						left--;//第三次++和--反了 
					}
					else{
						hl=left;
						direction*=-1;
					}
				}
			}
			
			if(left==hl&&direction==-1&&a[hl]>b||right==hr&&direction==1&&a[hr]>b){
				r=-1;
			}
			if(right>=n||left<=-1) {//第二次没判断越界 
				r=-1;
			}
			
		}
		
		}
		cout<<b<<" ";
	}

	
	}
	cout<<endl;
}
return 0;
}
