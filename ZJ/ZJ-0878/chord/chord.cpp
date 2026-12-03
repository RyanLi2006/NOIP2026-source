#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
	if(y==0){
		return x;
	}return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		int c=b-a;
		if(c==0){
			cout<<a<<endl;
			continue;
		}int a2=a,b2=b,a3=a,b3=b;
		if(a<c){
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(c/i>=a){
						a2=c/i;
					}
				}
			}for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(i>=a){
						a2=i;
						break;
					}
				}
			}
		}if(a%c!=0){
			a3=a/c*c+c;
		}b2=b+a2-a;
		b3=b+a3-a;
		cout<<min(a*b/gcd(a,b),min(a2*b2/gcd(a2,b2),a3*b3/gcd(a3,b3)))<<endl;
	}
	return 0;
}
