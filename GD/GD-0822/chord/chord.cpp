#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,e,n,ys[100005],cnt[100005];
bool flag;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		n=0;
		flag=0;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		d=b-a;
		e=d;
		int i=2;
		while(i*i<=e){
			if(e%i==0){
				n++;
				ys[n]=i;
				while(e%i==0){
					cnt[n]++;
					e/=i;
				}
			}
			i++;
		}
		if(e>1){
			cnt[++n]=e;
			ys[n]=e;
		}
		if(n==1){
			if(a>d){
				cout<<a*b<<endl;
				continue;
			}
			cout<<2*d<<endl;
			continue;
		}
		for(int i=a+1;i<=d;i++){
			if(d%i==0){
				cout<<i-a+b<<endl;
				flag=1;
				break;
			}
		}
		if(!flag){
			cout<<a/__gcd(a,b)*b<<endl;
		}
	}
	return 0;
}
