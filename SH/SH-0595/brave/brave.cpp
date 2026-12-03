//pianfen
#include<bits/stdc++.h>
using namespace std;
#define int long long
int x[200005],a[200005];
int st,fi;
int n,q;
int check(int s){
	int ll=1,rr=n;
	if(s<x[1])return 0;
	if(s>x[n])return n;
	while(ll<rr){
		int mid=(ll+rr+1)/2;
		if(x[mid]<s)ll=mid;
		else rr=mid-1;
	}return ll;
}
bool cc(int i,int ri,int bb,int yy){
//查看是否可以打败第i位的怪物 
	if(bb+a[i-1]>=a[i]-a[i-1]&&(ri>=x[i]-yy))return 1;
	return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==15||c==16||c==17){
		while(t--){
		for(int i=1;i<=200000;i++)
		{
			a[i]=0;x[i]=0;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int k;
			cin>>k;
			a[i]=a[i-1]+k;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){	
		int b,y,r;
		cin>>b>>y>>r;
		int left=1,right=n;
		while(left<right){
			int mid=(left+right+1)/2;
			if(cc(mid,r,b,y))left=mid;
			else right=mid-1;
		}
		if(cc(left,r,b,y))
		cout<<b+a[left]<<" ";
		else cout<<b+a[left-1]<<" ";
		}
	cout<<endl;}}
	else while(t--){
		for(int i=1;i<=200005;i++)
		{
			a[i]=0;x[i]=0;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int le=check(y);
			st=y;int j=le+1,fl=1,now=y,kk=0;
			while(r>=0){
				while(a[j]<=b){
					if(r-(x[j]-now)<0){
						fl=0;
						break;
					}
					b+=a[j];now=x[j];
					j++;kk=0;
					
				}
				if(kk==1)break;
				fi=x[j];r-=(x[j]-now);
				if(r-(fi-st)<0){
					fl=0;break;
				}
				r-=(fi-st);
				now=st;j=check(st);
				while(a[j]<=b){
					if(r-(now-x[j])<0){
						fl=0;break;
					}
					b+=a[j];now=x[j];
					j--;
				}
				if(fl==0)break;
				st=x[j];r-=(x[j+1]-x[j]);
				if(r-(fi-st)<0){
					fl=0;break;
				}
				r-=(fi-st);
				now=fi,j=check(fi),kk=1;
			}
			cout<<b<<" ";
		}
	cout<<endl;
	}
	return 0;
}
//0 1 6 1 5 6 8 5 7 1 -5 -2 1 4 7 9 6 0 10
