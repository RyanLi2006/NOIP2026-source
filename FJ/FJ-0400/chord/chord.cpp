#include<bits/stdc++.h>
using namespace std;
long long a,b,c,d,f;
int abc(long long x,long long y){
	if(x<y){
		return abc(y,x);
	}else{
		if(x%y==0){
			return y;
		}else{
			return abc(y,x%y);
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>a>>a;
	while(a--){
		cin>>b>>c;
		if(b==c+1||b==c-1){
			cout<<b*c;
		}else{
			long long f=b*c/abc(b,c);
			for(long long i=1;b+i<f&&c+i<f;i++){
				f=min(f,(b+i)*(c+i)/abc(b+i,c+i));
			}
			cout<<f<<endl;
		}
		
	}
} 
