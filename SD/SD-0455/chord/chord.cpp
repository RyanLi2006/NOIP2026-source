#include<bits/stdc++.h>
#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
inline int gcd(int x,int y){
	int t;
	while(y>0){
		t=y;
		y=x%y;
		x=t;
	}
	return x;
}
inline int gong(int x,int y){
	return(x/gcd(x,y)*y);
}
bool ispri(int x){
	if(x==1) return 0;
	if(x==2||x==3) return 1;
	int maxi=sqrt(x)+1;
	for(int i=2;i<=maxi;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
const int INF=0x3f3f3f3f;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int i,j;
		cin>>i>>j;
		if(i>j) swap(i,j);
		if(i==1){
			cout<<j<<'\n';
			continue;
		}
		int addion=INF;
		int cha=abs(i-j);
		if(j%i==0){
			cout<<j<<'\n';
			continue;
		}
		addion=INF;
		if(ispri(cha)){
			if(i%cha==0) addion=0;
			else addion=cha-i%cha;
		}
		else if(i<cha){
			for(int k=2;k<=cha;k++){
				if(cha%k==0&&k>=i){
					addion=min(addion,abs(k-i));
				}
			}
		}
		else{
			int tmp=cha;
			while(tmp<i){
				tmp+=cha;
			}	
			addion=tmp-i;
		}
		cout<<gong(i+addion,j+addion)<<'\n';
	}
	return 0;
}
