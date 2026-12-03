#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int a,b,c,d,e,f,k,h,id,T,lp=50000;
struct node{
	int gj,zb;
}dp[N];
signed main(){																		
	freopen("brave.in","r",stdin);
	freopen("brave.out","r",stdout);
	cin>>id>>T;
	while(T--){
		cin>>a>>b;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=a;i++){
			cin>>dp[i].gj;
		}
		for(int i=1;i<=a;i++){
			int x;
			cin>>x;
			dp[x+lp].gj=dp[i].gj;
		}
		for(int i=1;i<=b;i++){
			cin>>c>>d>>e;
			int op=0;
			int ol=0;
			h=0;
			for(int j=d+lp,k=1;k<=e+1;k++){
				//cout<<c<<' '<<j<<endl;
				
				if(dp[j].gj!=0){
					if(c>=dp[j].gj){
						c+=dp[j].gj;
						dp[j].gj=0;
					}else{
						if(c<h){
							ol=1;
							cout<<c<<' ';
							break;
						}
						h=dp[j].gj;
						if(op==0)op=1;
						else op=0;
					}
				}
				if(op==0){
					j++;
				}else{
					j--;
				}
			}
			if(ol==0)cout<<c<<' ';
		}
		cout<<endl;
	}
    return 0;
}
