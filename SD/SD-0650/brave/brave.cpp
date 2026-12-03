#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=500005;
int c,t,flagts=0,ans=0;
int n,q,a[N],x[N],fx=1;
//int	dead[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}a[n+1]=1e18;a[0]=1e18;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r,ly,ry,flag=0;
			int flagl=0,flagr=0;
			fx=1;
			cin>>b>>y>>r;
			int j=upper_bound(x,x+n+1,y)-x;
			if(j==0) j++;
			ly=j-1,ry=j;
//			cout<<j<<endl;
			while(r>0){
				if(flagl&&flagr){
					break;
				}
				if(flag){
					break;
				}
				if(fx==1){
					if(ry>n){ 
						break;	
					}
					for(int k=ry;k<=n+1;k++){
//						cout<<"+++"<<' '<<k<<' '<<b<<' '<<r<<' '<<y<<endl;
						if(k>n){
							flag=1;
							break;
						}
						if(r-labs(x[k]-y)<0){
							r=0;
							break;
						}
						r-=labs(x[k]-y);
						if(b>=a[k]){
	//						dead[k]=1;
							b+=a[k];
							y=x[k];
							flagl=0;
							flagr=0;
						}else{
							fx=-1;
							ry=k;
							y=x[k];
							flagl=1;
							break;
						}
					}
				}else{
					if(ly<1){
						break;
					}
					for(int k=ly;k>=0;k--){
//						cout<<"---"<<' '<<b<<' '<<r<<' '<<y<<endl;
						if(k<1){
							flag=1;
							break;
						}
						if(r-labs(x[k]-y)<0){
							r=0;
							break;
						}
						r-=labs(x[k]-y);
						if(b>=a[k]){
	//						dead[k]=1;
							b+=a[k];
							y=x[k];
							flagr=0;
							flagl=0; 
						}else{
							fx=1;
							ly=k;
							y=x[k];
							flagr=1;
							break;
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
6 6
16334087 148214621 488568878 124412852 344348616 833159428
-632763804 -632763800 -632763790 -632763786 -632763771 -632763756
233172859 -632763779 689

208435402 354399701 2002714549 1767539909 1355051913 221026433
*/
