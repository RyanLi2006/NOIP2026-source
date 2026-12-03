#include<bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
long long sgcd(long long a, long long b){
      if(b==0)return a;
      return sgcd(b, a%b);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
    cin>>c>>t;
    while(t--){
		long long x;
        cin>>a>>b;
        if(a>b)swap(a, b);
        if(sgcd(a, b)==a){
              cout<<b<<"\n";
              continue;
        }
         else if(a*2<=b){
			 long long k=(b/a);
			 for(int i=k;i>=2;i--){
				 if((b-i*a)%(i-1)!=0)continue;
				 x=(b-i*a)/(i-1);
			     a+=x;
			     b+=x;
			     if(sgcd(a, b)!=a)continue;
			     cout<<b<<"\n";
			     break;
			 }
			 continue;
		 }
		 else {
			 long long p=b%(b-a);
			 if(p==0){
				 cout<<a*b/sgcd(a, b)<<"\n";
				 continue;
			 }
			 long long x=b-a-p;
			 a+=x;
			 b+=x;
			 cout<<a*b/sgcd(a, b)<<"\n";
		 }
    }
    return 0;
}
