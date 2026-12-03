#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,a,b,c,d,pos,x;
bool flg;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;
		if(b%a==0){
			cout<<b<<"\n";
		}else if(c==1){
			cout<<a*b<<"\n";
		}else if(c>=a){
			flg=0;
			pos=0;
			for(int i=2;i*i<=c;i++){
				if(c%i==0){
					flg=1;
					if(i>=a&&!pos){
						pos=i;
						break;
					}
				}
			}
		//	cout<<flg<<" "<<pos<<"\n";
			if(!flg)cout<<c*2<<"\n";
			else if(pos)cout<<pos+c<<"\n";
			else{
				x=sqrt(c);
				pos=0;
			//	cout<<x<<"\n";
				for(int i=x;i>=1;i--){
					if(c%i==0){
					//	cout<<i<<"\n";
						if(c/i>=a&&!pos){
							pos=c/i;
							break;
						}
					}
				}
				cout<<pos+c<<"\n";
			}
		}else{
			d=(a+c-1)/c;
			cout<<c*d*(d+1)<<"\n"; 
		}
	}
	return 0;
}//big#Surprise@26
//i wanna be in the confusing behaviour display!
//feropen
//Full often do I recall the past.
//Where ought I pause?I ask my own mind.
