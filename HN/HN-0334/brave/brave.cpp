#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,num,m1,m2,ju,a[500001],x[500001],b[500001],y[500001],r[500001];
long long juli(int m){
	m1=99999;
	for(int i=1;i<=n;i++){
		if(m==x[i])return i;
		if(num==1){
			if(m1<abs(m-x[i])&&x[i]>=m){
			m1=abs(m-x[i]);
			m2=i;
		   }
		}else{
			if(m1<abs(m-x[i])&&x[i]>=m){
			m1=abs(m-x[i]);
			m2=i;
		    }
		}
	}
	return m2;
}
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
		num=1;
		cout<<'a';
		for(int i=1;i<=q;i++){
			while(r[i]>=0){
				ju=juli(y[i]);
				r[i]-=abs(y[i]-x[ju]);
				if(b[i]>=a[ju]){
					b[i]+=a[ju];
					a[ju]=0;
				}else{
					num*=-1;
				}
			}
			cout<<'a';
			cout<<b[i]<<" ";
		}
		cout<<'\n';
    }
	fclose(stdin);
	return 0;
}

