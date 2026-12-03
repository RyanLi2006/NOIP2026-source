#include<bits/stdc++.h>
using namespace std;
int c,t; 
struct ti{
	long long a;
	long long b;
};
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	ti d[t];
	for (int i=0;i<t;i++){
		cin>>d[i].a>>d[i].b;
	}
	for (int i=0;i<t;i++){
		if (d[i].a==d[i].b){
			cout<<d[i].a<<'\n';
			continue;
		}
		long long p=(d[i].a)*(d[i].b);
		if (abs(d[i].a-d[i].b)==1){
			cout<<p<<'\n';
			continue;
		}
		long long chord=1e18,ax,bx;
		for (int x=0;;x++){
			ax=d[i].a+x;
			bx=d[i].b+x;
			if (max(ax,bx)>=chord){
				break;
			}
			int p=min(ax,bx),j=2;
			long long nj=1;
			while(j<=p){
				if ((ax%j==0) and (bx%j==0)){
					nj*=j;
					ax/=j;
					bx/=j;
				}
				else j++;
				if ((ax==1) or (bx==1)) break;
			}
			nj=nj*bx*ax;
			if (nj<chord){
				chord=nj;
			}
			//cout<<nj<<'\n';
		}
		cout<<chord<<'\n';
	}	
	return 0;
}


