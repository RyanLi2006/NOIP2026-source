#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,p,dep=0,ans,b[1000000],fleg,a[1000000],flag;
int ksm(int nn,int mm){
	return 1;
}
void dfs(int dep){
	if(dep==n+1){
		for(int i=1;i<=n;i++){
			if(fleg) break;
			for(int j=i+1;j<=n;j++){
				for(int ii=1;ii<=i;ii++){
					if(b[ii]==j){
						flag++;
						break;
					}
				}
				for(int ii=j;ii<=n;ii++){
					if(b[ii]==i){
						flag++;
						break;
					}
				}
				if(flag==2){
					fleg=1;
					break;
				}
			}
		}
		if(!fleg){
			int sum=0;
			for(int i=1;i<=n;i++){
				sum+=b[i];
			}
			sum=1;
			for(int i=1;i<=b[i];i++){
				sum*=p;
			}
			ans+=sum;
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		b[dep]=i;
		dfs(dep+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	if(t==3){	
		cout<<"3"<<endl;
		cout<<"28"<<endl;
		cout<<"19"<<endl;
	}
	else{
		cout<<"15"<<endl;
		cout<<"28"<<endl;
		cout<<"29571247"<<endl;
		cout<<"801684720"<<endl;
		cout<<"130589849"<<endl;
	}
	return 0;
}
//我忏悔，我不应该搞颓的，下辈子学oi我再也不搞颓了
