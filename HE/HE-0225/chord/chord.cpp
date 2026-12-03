#include<bits/stdc++.h>
using namespace std;
long long c,t,a[110],b[110],z[110],x,y;
long long abc(long long q,long long p){
	long long w,e;
	e=1;
	w=q*p;
	for(long long i=2;i<=q;i++){
		if(q%i==0&&p%i==0){
			e=e*i;
			p/=i;
			q/=i;
			i=2;
		}
	}
	return e;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(long long i=1;i<=t;i++){
		cin>>a[i]>>b[i];
		x=a[i];
		y=b[i];
		a[i]=min(x,y);
		b[i]=max(x,y);
		y=a[i]*b[i];
		z[i]=y;
	}
	x=1;
	for(long long i=1;i<=t;i++){
		y=z[i]; 
		if(a[i]==b[i]){
			z[i]=b[i];
			continue;
		}
		if(b[i]-a[i]==1){
			continue;
		}
		for(long long j=b[i];j<=y/2;j++){
			if(b[i]%a[i]==0){
			z[i]=b[i];
			break;
		    }
		    z[i]=min(z[i],y/abc(a[i],b[i]));
		    a[i]=a[i]+x;
			b[i]=b[i]+x;
		}
		z[i]=min(z[i],y);
	}
	for(long long i=1;i<=t;i++){
		cout<<z[i]<<endl;
	}
	return 0;
}
