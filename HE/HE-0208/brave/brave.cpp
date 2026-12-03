#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[(int)1e6+6];
int vx[(int)1e6+6];
int vs[(int)1e6+6];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		for(int i=0;i<=n;i++){
			a[i]=0;
			vx[i]=0;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int N;
			cin>>N;
			vx[i]=N;
		}
		for(int i=1;i<=n;i++){
			int X;
			cin>>X;
			a[X]=vx[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int movee=1;
			for(int j=0;j<=(int)1e6+6;j++){
				vs[i]=0;
			}
			for(int j=1;j<=r;j++){
				if(movee==1){
					y++;
				}else if(movee==-1)y--;
				if(vs[y]!=0){
					vs[y]++;
				}
				else if(a[y]<=b){
					b=b+a[y];
					vs[y]++;
				}
				else if(a[y]>b){
					vs[y]=0;
					if(movee==1){
						y--;
					}else if(movee==-1)y++;
					
					movee=-movee;
				}
				if(vs[y]>4)break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
