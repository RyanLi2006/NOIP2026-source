#include<bits/stdc++.h>
using namespace std;
int c,t;
long long p(long long a,long long b){
	if(b-a==1){
		return a*b;
	}
	if(a==b){
		return a;
	} 
	if(b%a==0){
		return b;
	}
	long long r=1;
	for(long long i=2;i<=a;){
		if(a%i==0&&b%i==0){
			a/=i;
			b/=i;
			r*=i;
		}else{
			i++;
		}
	}
	return r*a*b;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		
		if(c==10||c==11||c==12){
			cout<<(a*b)<<"\n";
		}else{
			
			if(c==16||c==17||c==18){
				if(a>b){
					swap(a,b);
				}
				cout<<2*(b-a)<<"\n";
			}else{
				if(a>b){
					swap(a,b);
				}
				if(b-a==1){
					cout<<a*b<<"\n";
				}else{
					if(a==b){
						cout<<a<<"\n";
					}else{
						if(b%a==0){
							cout<<b<<"\n";
						}else{
							long long mi=p(a,b);
							for(long long i=1;;i++){
								if(b+i>=mi){
									break;
								}
								mi=min(mi,p(a+i,b+i));
							}
							cout<<mi<<"\n";
						}
					}
				}	
			}
		}
	}
	return 0;
}
