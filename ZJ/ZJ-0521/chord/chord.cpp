#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long gcd(long long a,long long b){
	long long r=a%b;
	if(r==0) return b;
	return gcd(b,r);
}
long long work(long long a,long long b){
	long long k=a-b,ax=1,g=gcd(a,b),an=a*b/g;
	for(int i=1;i<=k;i++){
		g=gcd(a+i,b+i);
		if((a+i)%(b+i)==0){
			an=a+i;
			break;
		}
		if(g!=1){
			an=min((a+i)*(b+i)/g,an);
		}
	}
	return an;
}
long long work2(long long a,long long b){
	long long k=a/b;
	while(k>=2){
		if((a-k*b)%(k-1)==0){
			return (a-k*b)/(k-1);
		}
		k-=1;       
	}
	return -1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b){
			long long tmp=a;
			a=b;
			b=tmp;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a-b<=1e4){
			long long x=work(a,b);
			cout<<x<<endl;
		}
		else{
			long long x=work2(a,b);
			if (x!=-1) cout<<a+abs(x)<<endl;
			else {
				cout<<a*b/gcd(a,b)<<endl;
			}
		}
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}



