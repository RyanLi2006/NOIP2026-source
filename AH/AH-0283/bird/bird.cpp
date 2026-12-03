#include<bits/stdc++.h>
using namespace std;

long long pw(long long p,long long n)
{
	long long x=1;
	for(int i=0;i<n;i++){
		x=p*x;
	}
	return x;
}


int main(){
cin.tie(nullptr);
cout.tie(nullptr);
freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
int c,t;
cin>>c>>t;
for(int i=0;i<t;i++){
	long long n,p;
	cin>>n>>p;
	vector<int>a(n);
	for(int j=0;j<n;j++){
		cin>>a[i];
	}
	vector<int>e(n);
	e[0]=p;
	for(int k=0;k<n;k++){
		for(int h=0;h<n;h++)
		{
			e[k+1]+=pw(p,h+1)*e[k];
		}
	}
	cout<<e[n]<<endl;
	
}


return 0;
}
