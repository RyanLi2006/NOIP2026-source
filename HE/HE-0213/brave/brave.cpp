#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int a[N],B[N],x[N],m[N];
int main (){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; 
	cin >>c>>t;
	while(t--){
		int n,q;
		cin >>n>>q;
		for(int i=1;i<=n;i++) cin >>a[i]; 
		for(int i=1;i<=n;i++) {
		cin >>B[i];
		x[B[i]]=a[i];
	}
		for(int i=1;i<=q;i++) {
			int b,y,r;
			cin >>b>>y>>r;
			int sum=0;
			for(int j=B[1];j<=B[n];j++)	 
			{
				sum++;
			if(x[j]!=0) {
				m[j]=x[j];
				continue;
			}
			else {
			x[j]=0;
			m[j]=x[j];
		}
	}
sum=(1+sum)*sum/2;
			int flag=1;
			if(sum<=r) r=sum;
			for(int k=1;k<=r;k++){
				if(flag=1) y++;
				else y--;
				if(m[y]!=0) 
			{
				if(b>=m[y]) {
				b+=m[y];
				m[y] =0; 
		}
			if(b<m[y]){
				if(flag=1) flag=0;
				else flag=1;
			}
			}
			}
			cout << b <<" ";
		}
		for(int i=B[1];i<=B[n];i++) {
			m[i]=0,x[i]=0;
		} 
		for(int i=1;i<=n;i++){
			a[i]=0;
			B[i]=0;
		}
	} 
	return 0;
}
