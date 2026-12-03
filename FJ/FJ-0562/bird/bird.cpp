#include<bits/stdc++.h>
using namespace std;
int a[114514];
bool b[5][5][5];
int p;
void f(int l,int r,pair<int,pair<int,int>> x){
	if(l>3){
		b[x.first][x.second.first][x.second.second]=1;
		return;
	}
	for(int i=l;i<=3;i++){
		for(int j=(i==l?r:i+1);j<=3;j++){
			for(int k=i;k<=j;k++){
				pair<int,pair<int,int>> y=x;
				for(int ii=i;ii<=j;ii++){
					if(ii==1){
						y.first=k;
					} 
					if(ii==2){
						y.second.first=k;
					} 
					if(ii==3){
						y.second.second=k;
					} 
				}
				f((j==3?i+1:i),(j==3?1:j+1),y);
			}
		}
	}
} 
int main(){
	freopen("bird.in","r",stdin); 
	freopen("bird.out","w",stdout); 
	int C,T;
	cin>>C>>T;
	while(T--){
		int n;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		f(1,1,{a[1],{a[2],a[3]}});
		int ans=0;
		for(int i=1;i<=3;i++){
			for(int j=1;j<=3;j++){
				for(int k=1;k<=3;k++){
					if(b[i][j][k]){
						ans+=pow(p,i+j+k);
					}
				}
			}
		}
		cout<<ans;
	}
} 

/*
T2怎么调这么久，害我T3暴力都写不好

能过测试点1都不一定

*/ 
