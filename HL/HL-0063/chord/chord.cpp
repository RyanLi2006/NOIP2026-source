#include<bits/stdc++.h>
using namespace std;
bool is_prime(long long a){
	if(a%2==0) return false;
	for(int i=3;i<=sqrt(a);i+=2){
		if(a%i==0) return false;
	}
	return true;
}
int main(){
	freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long longe=max(a,b);
		long long shorte=min(a,b);
		long long cha=abs(a-b);
		if(cha==1){
			cout<<a*b<<endl;
			continue;
		}
		if(longe%shorte==0){
			cout<<longe<<endl;
			continue;
		}
		if(cha/shorte!=1){
			if(cha>shorte){
				long long o=cha/shorte;
				for(int i=o;i>1;i--){
					if(cha%i==0){
						cha/=i;
						break; 
					} 
				}
			}
			else{
				cha*=(shorte/cha+1);
			}
		}
		cout<<(longe/cha+1)*cha;
	}
	return 0;
}

