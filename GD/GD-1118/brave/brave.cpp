#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005];
int la[500005];
int x[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-1e18;
		x[n+1]=1e18;
		while(q--){
			int att,y,r,ti=0,f=1,lb=0,rb=0;
			cin>>att>>y>>r;
			for(int i=1;i<=n;i++){
				la[i]=a[i];
			}
			for(int i=1;i<=n+1;i++){
				if(x[i]>y){
					ti=x[i]-y;
					lb=a[i-1];
					rb=a[i];
					y=i;
					break;
				}
			}
			while(r>=ti){
				if(att>=la[y]){
					att+=la[y];
					la[y]=0;
					if(f==1&&la[y+1]!=0){
						rb=la[y+1];
					}
					if(f==0&&la[y-1]!=0){
						lb=la[y-1];
					}
				}else{
					f^=1;
				}
				if(lb>att&&rb>att){
					break;
				}
				if(f==1){
					ti+=x[y+1]-x[y];
					y++;
				}else{
					ti+=x[y]-x[y-1];
					y--;
				}
			}
			cout<<att;
			if(q!=0){
				cout<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
