#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int a[n]={};
		int x[n]={};
		int b[q]={};
		int y[q]={};
		int r[q]={};
		int jie[q]={};
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		for(int j=0;j<q;j++){
			cin>>b[j]>>y[j]>>r[j];
		}
		for(int j=0;j<q;j++){
			int s=0,xs=y[j],zdl=b[j],dire=1,cun=0;
			int gi;
			int biao[n]={};
			while(s<=r[j]){
				cun=0;
				for(int g=0;g<n;g++){
					if(x[g]==xs&&biao[g]==0){
						gi=g;
						cun=1;
						break;
					}
				}
				if(cun==1){
					if(zdl>=a[gi]){
						zdl+=a[gi];
						biao[gi]=1;
					}else{
						dire=(-1)*dire;
					}
				}
				s++;
				xs+=dire;
			}
			jie[j]=zdl;
		}
		for(int i=0;i<q;i++){
			cout<<jie[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
