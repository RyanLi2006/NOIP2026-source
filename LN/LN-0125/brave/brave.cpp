#include<bits/stdc++.h>
using namespace std;
struct mowu{
	long long x;long long f;}a[600006];
long long shu[600006];
int main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
int t,c;
cin>>c>>t;
while(t--){long long n,q;
	cin>>n>>q;
	memset(shu,0,sizeof(shu));
	for(long long i=1;i<=n;i++) cin>>a[i].f;
	for(long long i=1;i<=n;i++) {cin>>a[i].x;
		shu[a[i].x]=a[i].f;}
	
	for(long long cc=1;cc<=q;cc++){

		long long qian=1;
		long long b,y,r;
		cin>>b>>y>>r;
		if(r>1000) r=1000;
		if(y>a[n].x) {cout<<b<<" ";continue;}
		while(r--){y+=qian;
			if(y>a[n].x) {break;}
			if(b>=shu[y]&&shu[y]!=0){b+=shu[y];
				shu[y]=0;

				}
			if(b<shu[y]){
				qian=-qian;}
		}//while
		if(b>=shu[y]) b+=shu[y];
		cout<<b<<" ";
		}//forq
		cout<<endl;}

return 0;}
