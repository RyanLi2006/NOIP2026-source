#include<bits/stdc++.h>
using namespace std;
long long gcd(long long s1,long long s2){
	if(s1>s2)swap(s1,s2);
	if(s2%s1==0)return s1;
	return gcd(s2%s1,s1);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long nn = 0;
	long long mm = 0;
	cin>>nn>>mm;
	for(long long ff = 1;ff<=mm;ff++){
		long long n = 0;
		long long m = 0;
		long long a = 4611686018427387904;
		cin>>n>>m;
		if(n==m){
			cout<<n<<endl;
			continue;
		}
		if(max(n-m,m-n)==1){
			cout<<n*m<<endl;
			continue;
		}
		if(n>m){
			swap(n,m);
		}
		vector <long long> x;
		for(long long f = 1;f*f<=m-n;f++){
			if((m-n)%f==0){
				x.push_back(f);
				if((m-n)/f!=f){
					x.push_back((m-n)/f);
				}
			}
		}
		for(long long f1 = 0;f1<x.size();f1++){
			long long f2 = n/x[f1];
			if(n%x[f1]!=0){
				f2++;
			}
			while(gcd(f2,(m-n)/x[f1])!=1){
				f2++;
			}
			a=min(a,f2*(f2+(m-n)/x[f1])*x[f1]);
		}
		cout<<a<<endl;
	}
	return 0;
}
