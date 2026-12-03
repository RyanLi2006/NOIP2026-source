#include<bits/stdc++.h>
using namespace std;
long long r,y,b,hou;
int a[200000],x[200000]; 
int n,zhuan=1,jishu=0;
void you()
{
	for(int p=0;p<n;p++){
		if(y>=x[n-1]){
			r=0;
			return;
		}	
		if(r<=0)	return;
		if(x[p]>y&&a[p]!=0){
			r-=(x[p]-y);
			y=x[p];
			if(b>=a[p]){
				b+=a[p];
				hou=a[p];
				a[p]=0;	
				jishu++;
			}
			if(b<a[p]){
				zhuan=0;
				if(y!=x[0]&&b<a[p-1])	r=0;
				return;
			}	
		}
	}
	return;
}
void zuo()
{
	for(int p=n-1;p>=0;p--){
		if(y<=x[0]){
			r=0;
			return;
		}
		if(r<=0)	return;
		if(x[p]<y&&a[p]!=0){
			r-=(y-x[p]);
			y=x[p];
			if(b>=a[p]){
				b+=a[p];
				hou=a[p];
				a[p]=0;	
				jishu++;
			}
			if(b<a[p]){
				zhuan=1;
				if(y!=x[n-1]&&b<a[p+1])	r=0;
				return;
			}	
		}
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	int a11[200000],b11[200000];
	cin>>c>>t;
	for(int i=0;i<t;i++){
		int q;
		cin>>n>>q;
		for(int j=0;j<n;j++)	cin>>a11[j];
		for(int f=0;f<n;f++)	cin>>b11[f];
		for(int g=0;g<q;g++){
			for(int j=0;j<n;j++)	a[j]=a11[j];
			for(int f=0;f<n;f++)	x[f]=b11[f];
			cin>>b>>y>>r;
			zhuan=1;jishu=0;
			while(r>0){
				if(zhuan)	you();	
				else	zuo();	
			}
			if(r<0)	b-=hou;
			cout<<b<<" ";
		}
		cout<<endl; 
	}
	return 0;
}
