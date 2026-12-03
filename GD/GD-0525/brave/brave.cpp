#include<bits/stdc++.h>
using namespace std;
int c,t;
const int N=5e5+1;
int n,q;
long long a[N],x[N];
int ef(int s){
	int mid,l=1,r=n;
	while(l<r){
		mid=l+(r-l)/2;
		if(x[mid]>s){
			r=mid;
		}
		else l=mid+1;
	}
	return r;
}
long long b,s,R;
void work(){
	if(s>x[n])return;
	bool f=1;
	long long cl=ef(s),cr;
	if(a[cl]<=b){
		if(R>=x[cl]-s)
			b+=a[cl];
		cr=cl;
		R-=cl-s;
	}
	else if(a[cl-1]<=b){
		if(R>=2*x[cl]-x[cl-1]-s)
			b+=a[cl-1];
		cl--;
		cr=cl;
		f=0;
		R-=(2*x[cl]-x[cl-1]-s);
	}
	int m1=0,m2=0;
	while(cl>=1&&cr<=n){
		if(m1>b&&m2>b)break;
		if(f==1)
		{
			while(cr+1<=n&&a[cr+1]<=b){
				R-=x[cr+1]-x[cr];
				if(R<0)return; 
				b+=a[cr+1];
			}
			if(cr==n)return;
			m1=a[cr+1];
			f=0;
		}
		else{
			while(cl-1>=1&&a[cl-1]<=b){
				R-=x[cl]-x[cl-1];
				if(R<0)return; 
				b+=a[cl-1];
			}
			if(cl==1)return;
			m2=a[cl-1];
			f=1;
		}
		
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>s>>R;
			work();
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
