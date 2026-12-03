#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
cin>>c>>t;
while(t--){
	int n,q,a[220000],x[220000],qian[220000],hou[220000],xqian[220000];
	cin>>n>>q;
	for (int i=1;i<=n;i++){
		cin>>a[i];		
		qian[i]=qian[i-1]+a[i];
	}
	for (int i=1;i<=n;i++){
		cin>>x[i];
	}
	for (int i=1;i<=q;i++){
		long long p,st,ti;
		cin>>p>>st>>ti;
		long long en=lower_bound(x+1,x+n+1,st+ti)-x-1;
		for (int j=1;j<=en;j++){
			if (j==en){
				if (qian[j]-qian[j-1]-p>qian[j-1]){
					cout<<qian[j-1]+p<<" ";
					break;
				}
				else{
					cout<<qian[en]+p<<" ";
				}		
			}
			if (qian[j]-qian[j-1]-p>qian[j-1]){
				cout<<qian[j-1]+p<<" ";
				break;
			}
		}
		cout<<endl;
	}
	
}	
	return 0;
}
