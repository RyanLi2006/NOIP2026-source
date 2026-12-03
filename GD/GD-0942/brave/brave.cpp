#include<bits/stdc++.h>
using namespace std;
int w,t;
int l;
int n,q;
int max1; 
int min1;
int to;
int tmp;
int a[100000];
int b[100000];
int c[100000];
struct oo{
	int b;
	int y;
	int r;
}p[10000]; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>w>>t;
	to=0;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>b[j];
			if(j==1){
				max1=b[j];
				min1=b[j];
			}else{
				max1=max(max1,b[j]);
				min1=min(min1,b[j]);
			}
			
		}
		for(int j=1;j<=q;j++){
			cin>>p[j].b;
			cin>>p[j].y;
			cin>>p[j].r;
			tmp=p[j].b; 
			//cout<<tmp;
			l=1;
			for(int u=p[j].y;l<=p[j].r;l++){
				if(to==1){
					u--; 
				}
				if(to==0){
					u++;
				}
				if(u>max1 || u<min1){
					break;
				}
				for(int h=1;h<=n;h++){
					if(c[h]!=1){
						if(b[h]==u){
							if(a[h]<=tmp){
								//cout<<a[h]<<"    "<<tmp<<endl;
								tmp=tmp+a[h];
								c[h]==1;
								break;
							}else{
								if(to==1){
									break;
								}
								if(to==0){
									to=1;
								}
							}
						}
					}
				}
			}
			if(j!=1)cout<<" ";
			cout<<tmp;
			to=0;
			l=1;
			for(int h=1;h<=n;h++){
				c[h]==0;
			}
		}
		cout<<endl;
	}
	return 0;
}
