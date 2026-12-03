#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[105],b[105],x,y;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>a[i]>>b[i];
		if(a[i]>b[i])swap(a[i],b[i]);
		if(a[i]+1==b[i]){cout<<a[i]*b[i]<<'\n';continue;}
		y=a[i]*b[i]/__gcd(a[i],b[i]);
		while(b[i]%a[i]!=0){
			x=b[i]%a[i];
			if(x%2==0)x=x/2;
			b[i]+=x;a[i]+=x;
if(b[i]>y){cout<<y<<'\n';break;}
		}s
if(b[i]%a[i]==0)cout<<b[i]<<'\n';//高精加？666
		}
	return 0;
	}
