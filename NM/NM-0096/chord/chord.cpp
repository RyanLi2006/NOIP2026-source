#include<bits/stdc++.h> 
using namespace std;
int www(int g){
	for(int i=2;i*i<=g;i++){
		if(g%i==0){
			return 0;
		}
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int a,b;
		cin>>a>>b;
		long long c,d;
		c=max(a,b);
		d=a+b-c;
	    if(c-d==1){
	    	cout<<c*d<<endl;
	    	continue;
		}
		if(c%d==0){
			cout<<c<<endl;
			continue;
		}
		if(www(c-d)==1&&c>=2*d){
			int x;
			x=c-2*d;
			cout<<c+x<<endl;
			continue;
		}
		if(c>=2*d){
			while(c%d!=0){
				c++;
				d++;
			}
			cout<<c<<endl;
		}
		if(c<2*d){
			while(1){
			    long long ch=c-d;
			    long long ccc;
			    long long ddd;
			    if(c%ch==0){
			    	ccc=c;
				}
				else{
					ccc=ch-c%ch+c;
				}
				if(d%ch==0){
					ddd=d;
				}
				else{
					 ddd=d+ch-c%ch;
				}
			    //cout<<fff<<" "<<"k"<<" "<<c<<" "<<d<<endl;
			    cout<<ccc*ddd/ch<<endl;
			    break;
		    }
			continue;  
		}
	}
	return 0;
}
