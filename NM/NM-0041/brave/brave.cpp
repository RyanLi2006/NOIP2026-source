#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b=0,n,q,n1[500010][2],q1[500010][3];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++)cin>>n1[i][0];
		for(int i=0;i<n;i++)cin>>n1[i][1];
		for(int i=0;i<q;i++){
			cin>>q1[i][0]>>q1[i][1]>>q1[i][2];
			q1[i][3]=0;
		}
		for(int i=0;i<q;i++){
			int c1=1,c2=-1,n2[500010]={};
			while(1){
				if((q1[i][1]<=n1[0][1] &&c1==-1) || (q1[i][1]>=n1[n-1][1] && c1==1)){
					cout<<q1[i][0]<<' ';
					break;					
				}
				
				if(c1==1) for(int j=0;j<n;j++)if(n1[j][1]>q1[i][1] && n2[j]!=1){c2=j;break;}
				else for(int j=n-1;j>=0;j--)if(n1[j][1]<q1[i][1] && n2[j]!=1){c2=j;break;}
				if(q1[i][2]-max(q1[i][1]-n1[c2][1],n1[c2][1]-q1[i][1])>=0 && q1[i][1]!=n1[c2][1]){
					q1[i][2]-=max(q1[i][1]-n1[c2][1],n1[c2][1]-q1[i][1]);
					q1[i][1]=n1[c2][1];
					if(q1[i][0]>=n1[c2][0]){
						n2[c2]=1;
						q1[i][0]+=n1[c2][0];
					}
					else {
					c1*=(-1);
					}
				}
				else {
					cout<<q1[i][0]<<' ';
					break;
				}
			}
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
