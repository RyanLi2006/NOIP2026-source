#include<bits/stdc++.h> 
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long m[101];
	for(int i=0;i<t;i++){
		long long a,b;
		cin>>a>>b;
		int carzn=0;
		long long ctx=0;
		if(abs(a-b) == 1){
			m[i]=a*b;
		//差为1
		}else if(max(a,b) % min(a,b) == 0){
			m[i]=max(a,b);
		//相等&倍数 
		}else{
			for(long long y=1;y<=abs(a-b);y++){
				if((a-b) % y ==0){
					ctx+=y;
				}
			}//差是否为质数 
			for(long long x=0;x>=0;x++){
				if(ctx == 1+abs(a-b)){ 
					for(int s=max(a,b);s>1;s--){
						if((b+x)%s==0 && (a+x)%s==0){
							m[i]=(a+x)/s*(b+x);
							carzn=1;
							break;
						}
					}//质数 
				}else{	
					if((max(a,b)+x)%(min(a,b)+x)==0){
						m[i]=x+max(a,b);
						carzn=1;
					}//非质数 
				}
				if(carzn == 1){
					break;
				}
			}
		//else
		}
	}
	for(int r=0;r<t;r++){
		cout<<m[r]<<endl;
	}
	return 0;
}