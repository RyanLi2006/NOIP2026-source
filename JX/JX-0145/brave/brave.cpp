#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],b[500005],g,z,s,js,left1,right1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			 cin>>js;
			 b[js]=a[i];
			 if(i==1) left1=js;
			 if(i==n) right1=js;
		 }
		while(q--){
			cin>>g>>z>>s;
			int cs=z;
			int tj=0,sj=0,mid=1;
			while(tj<2){
				if(b[z]!=0)
				{
					if(b[z]>g&&z==cs){ cout<<g;break;}
					if(b[z]<=g){
	
						g=g+b[z];
						b[z]=0;
					}else if(b[z]>g){
						mid=-mid;
						tj++;
					}
					
					if(tj==2){
						 cout<<g;
						 break;
					 }
				}
				
					z+=mid;
					
					sj++;
					if(z>right1||z<left1) {cout<<g;break;}
					
				
				if(sj==s){
					 cout<<g;
					 break;
				 }
				if(tj==2){
					cout<<g;
					break;}
				
			}
			}
		}
	}
