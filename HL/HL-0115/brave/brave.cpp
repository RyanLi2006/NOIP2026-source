#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,A[500005],X[500005],XX[500005],a[500005],x[500005],b[500005],y[500005],r[500005];
bool flag=0;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		//for(int i=1;i<=q;i++)
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			int tim=r[i],loc=y[i];flag=0;
			for(int j=1;j<=n;j++) A[j]=a[j],X[j]=x[j];
			while(tim>0){
				int ds=(int)(upper_bound(X+1,X+n+1,loc)-X);
				if(flag){
					ds=(int)(lower_bound(X+1,X+n+1,loc)-X);
					while(X[ds]>loc){
						ds--;
						//cout<<"re loc:"<<loc<<endl;
					}
				}
				//cout<<"下一站应是"<<ds<<"号\n";
				if(A[ds]==0){
					//cout<<"no\n";
					break;
				}
				//cout<<"下一站是"<<ds<<"号\n";
				int mv=ds-loc;
				if(tim-mv>=0){
					loc=X[ds],tim-=mv;
					//cout<<"到坐标为"<<X[ds]<<endl;
					if(b[i]>=A[ds]){
						//cout<<"loc:"<<loc<<endl;
						//cout<<"加了"<<A[ds]<<"攻击,从"<<b[i]<<"变为"<<b[i]+A[ds]<<endl;
						b[i]+=A[ds];
						A[ds]=0;
					}else{//cout<<"掉头\n";
						flag=!flag;
					}
				}else{
					//cout<<"没时间了\n";
					break;
				}
			}cout<<b[i]<<" ";
		}cout<<endl;
	}
	return 0;
}
