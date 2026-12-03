#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005];long long b,y,r;bool bl[500005];int mn,mx;
void m3(int s,int z){
	while(r>=0){
		r-=abs(y-x[s]);
		if(r<0)break;
		y=x[s];
		b+=a[s],s+=z;
		if(s<1||s>n)break;
	}
	cout<<b<<" ";
}
void m1(){
	int s=1;
	while(s<=n&&x[s]<y)s++;
	//cout<<s<<" "<<r<<endl;
	if(s>n||b<mn){cout<<b<<" ";return;}int z=1;
	while(r>=0){
		r-=abs(y-x[s]);
		if(r<0)break;
		y=x[s];
		if(bl[s]==1){s+=z;continue;}
		if(b>=a[s])b+=a[s],bl[s]=1,s+=z;
		else {z=-z,s+=z;if(b<a[s])break;}
		//cout<<b<<" "<<y<<" "<<r<<endl;
		if(s>n||s<1)break;
		if(mx<=30&&b>=30){
			m3(s,z);return;
		}
	}
	cout<<b<<" ";
}
void m2(){int s=1;
	if(s>n||b<mn){cout<<b<<" ";return;}
	while(r>=0){
		r-=abs(y-x[s]);
		if(r<0)break;
		y=x[s];
		//if(bl[s]==1){s++;continue;}
		if(b>=a[s])b+=a[s],bl[s]=1,s++;
		else {break;}
		if(s>n||s<1)break;
	}
	cout<<b<<" ";
}
void fk(){
	cin>>n>>q;mn=1e8;mx=-1e8;
	for(int i=1;i<=n;i++)cin>>a[i],mn=min(mn,a[i]),mx=max(mx,a[i]);
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++){
		memset(bl,0,sizeof(bl));
		cin>>b>>y>>r;
		if(y<x[1]) m2();
		else m1();
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){fk();cout<<"\n";}
	return 0;
}
