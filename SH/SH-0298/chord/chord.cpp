#include<bits/stdc++.h>

using namespace std;

int c,t;
long long a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for(int i=1;i<=t;i++){
		cin >> a >> b;
		if(a>=b)swap(a,b);
		if(b>=a*2){
			long long tmp=b-a;
			//cout << tmp;
			long long tans=0;
			int j=1;
			for(;j*j<=tmp;j++){
				if(tmp%j==0&&j>=a){
					if(tans==0)tans=(j+tmp);
					//cout << j << endl;
				}
			}
			for(;j>=1;j--){
				if(tmp%j==0&&tmp/j>=a){
					if(tans==0)tans=(tmp/j+tmp);
				}
			}
			cout << tans << endl;
		}else if(a==b)cout << a << endl;
		else{
			long long tmp=(a-1)/(b-a)+1;
			cout << (tmp*(b-a))*((tmp+1)) << endl;
		}
	}
	
	
	
	
	
	
	
	return 0;
} 
