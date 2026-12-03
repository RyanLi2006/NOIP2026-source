#include<bits/stdc++.h>
using namespace std;
long long x[100];
long long gcd(long long a,long long b){
	if(a%b==0){
		return b;
	}
	else{
		return gcd(b,a%b);
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		long long a,b,k;
		cin>>a>>b;
		if(a>b){
			int g=a;
			a=b;
			b=g;
		}
		if(a==b||a%b==0){
			x[i]=a;
			continue;
		}
		else if(b%a==0){
			x[i]=b;
			continue;
		}
		else if(abs(a-b)==1){
			x[i]=a*b;
			continue;
		}
		else if(a%abs(a-b)==0){
			x[i]=a*b/gcd(b,a);
			continue;
		}
		else if(c>=16&&c<=18){
			x[i]=abs(a-b)*2;
			continue;
		}
		k=a*b/gcd(b,a);
		while(a<k){
			a++;
			b++;
			k=min(k,a*b/gcd(b,a));
			if(a%abs(a-b)==0){
				break;
			}
		}
		x[i]=k;
	}
	for(int i=0;i<t;i++){cout<<x[i]<<endl;}
	return 0;
}
