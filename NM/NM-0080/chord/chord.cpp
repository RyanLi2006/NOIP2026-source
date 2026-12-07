#include <bits/stdc++.h>
using namespace std;
int gcd(int x,int y){
	if(y==0){
		return x;
	}
	gcd(y,x%y);
}
long long a[110][5];
long long c[110];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int v,t;
	cin>>v>>t;
	for(int i=1;i<=t;i++){
		cin>>a[i][1]>>a[i][2];
		if(abs(a[i][1]-a[i][2])==1){
			c[i]=a[i][1]*a[i][2];
		}else if(a[i][1]==a[i][2]){
			c[i]=a[i][1];
		}else if(a[i][1]==1){
			c[i]=a[i][2];
		}else if(a[i][2]==1){
			c[i]=a[i][1];
		}else if(gcd(a[i][1],a[i][2])==a[i][1]||gcd(a[i][1],a[i][2])==a[i][2]){
			c[i]=max(a[i][1],a[i][2]);
		}else{
			int k=gcd(a[i][1],a[i][2]);
			c[i]=a[i][1]/k*a[i][2];
			int p=c[i];
			int t=max(a[i][1],a[i][2]);
			int x=1;
			while(x<=p-t){
				long long r=a[i][1]+x;
				long long l=a[i][2]+x;
				long long g=gcd(r,l);
				long long f=r/g*l;
				c[i]=min(c[i],f);
				x++;
			}
		}
	}
	for(int i=1;i<=t;i++){
		cout<<c[i]<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
