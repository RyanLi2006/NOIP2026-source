#include <iostream>
#include <cstdio>
#include <cmath>
#include <string>
#include <algorithm>
#include <cstring>
#include <cstdlib>
using namespace std;
long long n,c,a,b,s=0,m=0,h=0,q=0,p[1001],k[1001],t=1,y=0,x=2,m1=0,h1=0;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		m=max(a,b);
		h=min(a,b);
		s=0;
		if(a==b)s=a;
		else if(m-h==1)s=a*b;
		else if(m%h==0)s=m;
		else if((m-h)%10==0 && (m%10==0 || n%10==0)){
			h1=h;
			m1=m;
			if(m1%10==0){
				while(h1%10==0){
					h1=h1/10;
				}
			}
			if(h1%10==0){
				while(m1%10==0){
					m1=m1/10;
				}
			}
			s=m1*h1;
		}
		else{
			q=m-h;
			y=q;
			for(int i=2;i<=q/2;i++){
				if(q/i<h)break;
				else if(q%i==0){
					p[t]=i;
					t++;
				}
			}	
			for(int i=1;i<=t-1;i++){
				while(q/p[i]>h){
					q=q/p[i];
				}
				k[i]=q;
			}
			sort(k+1,k+t);
			x=2;
			while(s<m){
				if(k[1]==0)s=y*x;
				else s=k[1]*x;
				x++;
			}
		}
		cout<<s<<endl;
	}
	return 0;
}
