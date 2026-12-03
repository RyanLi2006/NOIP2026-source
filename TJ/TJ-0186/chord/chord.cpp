#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long s;
long long num;
long long gd;
long long bs=1;
long long i;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		bs=1;
		num=0;
		gd=0;
		cin>>a>>b;
		gd=__gcd(a,b);
		a/=gd;
		b/=gd;
		if(a<b){
			swap(a,b);
		}
		s=a-b;
		if(s==0||b==1){
			cout<<a*gd<<"\n";
		}
		else if(s<b){
			num=b-(b%s);
			if(s==1){
				b--;
				num=0;
			}
			cout<<gd*(a+num)*(b/s+1)<<"\n";
		}
		else{
			for(i=1;i*i<=s;i++){
				if(s%i!=0){
					continue;
				}
				long long nw=s/i;
				if(nw<b){
					break;
				}
				num=nw;
			}
			num=num-b;
			cout<<gd*(a+num)<<"\n";
		}
		
	}
} 
