#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005],aa[5005],sa,sss;
struct cba{
	int b[5005];
};
cba aaa[10005];
void abc(int x,int s,int ss){
	if(x==n){
		int saaa=0;
		for(int i=1;i<=sa;i++){
			int saa=0;
			for(int j=1;j<=n;j++){
				if(aa[j]!=aaa[i].b[j]){
					saa=1;
					break;
				}
			}
			if(saa==1){
				saaa=1;
				break;
			}
		}
		if(saaa==0){
			int ssa=0;
			for(int i=1;i<=n;i++){
				s=s+aa[i];
				ss=ss+n+1-aa[i];
				if(s==ss){
					ssa=ssa+1;
				}
			}
			if(ssa==n){
				int sssa=1;
				for(int i=1;i<=s;i++){
					sssa=sssa*p;
				}
				sss=sss+sssa;
			}
			else{
				int sssa=1,ssssa=1;
				for(int i=1;i<=s;i++){
					sssa=sssa*p;
				}
				for(int i=1;i<=ss;i++){
					ssssa=ssssa*p;
				}
				sss=sss+sssa+ssssa;
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=x;j<=i;j++){
			aa[j]=i;
		}
		abc(x+1,s,ss);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>p;
		sss=0;
		sa=1;
		for(int j=1;j<=n;j++){
			cin>>a[j];
			aaa[1].b[j]=a[j];
		}
		abc(1,0,0);
		cout<<sss%1000000007<<endl;
	}
	return 0;
}