#include<bits/stdc++.h>
using namespace std;
long long a[500002],x[500002],resu[500002],b,y,r;
int cham(int at,int wz,int t,int n){
	int d=1,r=n-1,l=0,i=0,f=0;
	while(x[i]<wz&&i<n)	i++;
	if(i<n)	r=i;
	else	return at;
	if(i>0)	l=i-1;
	else	l=-1;
	while(t>=0){
		if(d==1){
			f=0;
			if(t<x[r]-wz)	return at;
			if(at>=a[r]){
				at+=a[r];
				if(r+1<n){
					r++;
					f=1;
				}
				else	return at;
			}else{
				d=-1;
				if(l==-1||at<a[l])	return at;
			}
			if(f==0){
				t-=x[r]-wz;
				wz=x[r];
			}else{
				t-=x[r-1]-wz;
				wz=x[r-1];
			}
		}
		else{
			f=0;
			if(l==-1)	return at;
			if(t<wz-x[l])	return at;
			if(at>=a[l]){
				at+=a[l];
				if(l-1>=0){
					l--;
					f=1;
				}
				else	return at;	
			}else{
				d=1;
				if(at<a[r])	return at;
			}
			if(f==0){
				t-=wz-x[l];
				wz=x[l];
			}else{
				t-=wz-x[l+1];
				wz=x[l+1];	
			}
		}
	}
	return at;
}
void brave(){
	int n,q;
	cin>>n>>q;
	for(int i=0;i<n;i++)	cin>>a[i];
	for(int i=0;i<n;i++)	cin>>x[i];
	for(int i=0;i<q;i++){
		cin>>b>>y>>r;
		resu[i]=cham(b,y,r,n);
	}
	cout<<resu[0];
	for(int i=1;i<q;i++)	cout<<" "<<resu[i];
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++)	brave();
	return 0;
}