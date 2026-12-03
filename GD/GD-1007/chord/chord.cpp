#include<bits/stdc++.h>
using namespace std;
int t,c,x,hh,l[10000000],j,k;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int ii=0;ii<t;ii++){
		cin>>a>>b;
		if(b>a){
			x=a;
			a=b;
			b=x;
			x=0;
		}
		if(a-b==1){
			cout<<a*b;
		}
		else if(a-b==0){
			cout<<a;
		}
		else if(a%b==0){
			cout<<a;
		}
		else{
			hh=a-b;
			x=1;
			if(hh>b){
				for(int i=2;i<=sqrt(hh);i++){
					if(hh%i==0){
						if(hh/i>b){
							if(i>b){
								x=hh/i;
							}
							else{
								x=i;
							}

						}
						else{
							break;
						}
					}
				}
				cout<<(hh/x)-b+a;
			}
			else{
				j=0;
				for(int i=2;i<=sqrt(hh);i++){
					if(hh%i==0){
						l[j]=i;
						j++;
					}
				}
				x=0;
				while(x==0){
					for(int i=0;i<j;i++){
						if(l[i]>b){
							continue;
						}
						if((a%l[i]==0 && b%l[i]==0) || (a%(hh/l[i])==0 && b%(hh/l[i])==0)){
							k=2;
							while(k!=-1){
								if(k*b<a){
									continue;
								}
								if((k*b)%a==0){
									cout<<k*b;
									k=-2;
								}
								k++;
							}
							x=1;
							break;
						}
					}
					a++;
					b++;
				}
			}
		}
		cout<<"\n";
	} 
	return 0;
} 
