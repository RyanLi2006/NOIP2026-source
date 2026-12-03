#include<bits/stdc++.h>
using namespace std;
int n,t;
long long a,b,xiao,da,f;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>n>>t;
	while(t--){
		cin>>a>>b;
		xiao=min(a,b);
		da=max(a,b);
		long long cha=da-xiao;
		if(da%xiao==0){
			cout<<da<<endl;
			continue;
		} 
		if(a==b||cha==xiao){
			cout<<da<<endl;
			continue;
		}
		if(cha==1){
			cout<<a*b<<endl;
			continue;
		}
		if(cha<xiao){
			long long daan,bei1,bei2,x;
			for(int i=2;i*cha<=a*b;i++){
				daan=i*cha;
				if(daan>da){
					bei1=daan/da;
					bei2=daan/xiao;
					x=daan/bei1-da;
					x+=xiao;
					if(daan%x==0){
						if(i*cha>a*b){
							break;
						}
						cout<<i*cha;
						f=1;
						break;
					}
				}
			}
			if(!f){
				cout<<a*b;
			}
			f=0;
			continue;
		}
		for(int i=1;i<=cha-xiao;i++){
			if(cha%(xiao+i)==0){
				cout<<da+i<<endl;
				f=1;
				break;
			}	
		}
		if(!f){
			cout<<cha*2<<endl;
		}
		f=0;
	}
	
	return 0; 
} 
