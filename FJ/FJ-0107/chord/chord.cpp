#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;
int c,T;
long long a,b;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		long long k=a-b;
		if(k==1){
			cout<<a*b<<'\n';
		}else if(k==0){
			cout<<a<<'\n';
		}else if(k>=b){
			while(k%b){
				a++;
				b++;
				if(b*2>k){
					a=2*k;
					b=k;
				}
			}
			cout<<a<<'\n';
		}else{
			long long x=b/k;
			if(b%k){
				x++;
			}
			long long ans=x*(x+1)*k;
			cout<<ans<<'\n';
		}
	}
	
	return 0;
} 
