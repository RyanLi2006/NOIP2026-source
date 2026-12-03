#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,key=0,kk=0,u=0,y=0,hh=0;
long long con=1000000007;
vector<int>a;
vector<int>b;
int s[10000][17];
int main(){
	freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>n>>p;
		for(int j=0;j<n;j++)
		{
			cin>>c;
			a.push_back(c);
		}
		for(int j=0;j<n;j++){
			
			for(int k=0;k<=j;k++){
				for(int e=n-1;e>=j;e--){
					for(int o=0;o<n;o++) b.push_back(a[o]);
					if(j==n) break;
					
					for(int o=k;o<=e;o++){ b[o]=(j+1);	
						cout<<b[o]<<endl;
					}
					for(int o=0;o<kk;o++){
						for(int l=0;l<n;l++){
							if(s[o][l]!=b[l]){
								u=1;
								break;
							}
						}
						if(u==0) {
							y=1;
							break;}
					}
					if(y!=1){
						for(int o=0;o<n;o++) s[kk][o]=b[o];
						kk+=1;
						for(int o=0;o<n;o++) hh+=b[o];
						key+=pow(p,hh);
						key=key%con;
					}
					b.clear();
					u=y=hh=0;
				}
			}
		}
		a.clear();
		cout<<key<<endl;
		key=0;
		for(int j=0;j<kk+1;j++){
			for(int k=0;k<n;k++)
				s[j][k]=0;
		}
		kk=0;
		
		
		}
	
	}
