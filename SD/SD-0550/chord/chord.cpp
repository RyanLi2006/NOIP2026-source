#include<bits/stdc++.h>
using namespace std;
long long a,b;
int c,t;
void make(long long x,long long y){
	long long o=x,p=y,z;
	while(y!=0){
		z=x%y;
		x=y;
		y=z;
	}
	cout<<o*p/x<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	if(c<=9){
	    while(t--){
	    	cin>>a>>b;
	    	if(a<b){
	    		swap(a,b);
	    	}
	    	if(b==1||a-b==1){
	    		cout<<a*b<<endl;
	    		continue;
			}
			if(a==b){
				cout<<a<<endl;
				continue;
			}
	    	long long num=a-b;
		    for(int i=0;i<=num;i++){
		    	if((b+i)%num==0||num%(b+i)==0){
		    		a=a+i;
		    		make(a,b+i);
		    		break;
				}
			}
    	}
    }else if(c<=12){
    	while(t--){
	    	cin>>a>>b;
			cout<<a*b<<endl;
    	}
	}else if(c<=15){
		while(t--){
		    cin>>a>>b;
	    	if(a<b){
	    		swap(a,b);
	    	}
	    	if(b==1||a-b==1){
	    		cout<<a*b<<endl;
	    		continue;
			}
			if(a==b){
				cout<<a<<endl;
				continue;
			}
	    	long long num=a-b;
		    for(int i=0;i<=num;i++){
		    	if((b+i)%num==0||num%(b+i)==0){
		    		a=a+i;
		    		make(a,b+i);
		    		break;
				}
			}
    	}
	}else if(c<=18){
		while(t--){
			cin>>a>>b;
	    	if(a<b){
	    		swap(a,b);
	    	}
	    	if(b==1||a-b==1){
	    		cout<<a*b<<endl;
	    		continue;
			}
			if(a==b){
				cout<<a<<endl;
				continue;
			}
	    	long long num=a-b;
		    if(num>=b){
		    	make(a+num-b,num);
			}else{
				long long mod=b%num;
				make(a+num-mod,b+num-mod);
			}
    	}
	}
	return 0;
} 
