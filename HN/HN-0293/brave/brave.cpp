#include<bits/stdc++.h>
using namespace std;
int n,q,g,z,r;
int a[1005],b[1005],jj[1005];
int main()
{
	int c,t;
	cin>>c>>t;
	for(int T=1;T<=t;T++){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		for(int i=1;i<=q;i++){
			cout<<"1";
			cin>>g>>z>>r;
			int tt=0,fx=1;
			int zz=1,bb=0;
			while(z>b[zz]){
				zz++;
			}			
			while(tt<=r){
				bb++;
				if(fx==1&&(r-tt)>=(b[zz]-z)){
					tt+=b[zz]-z;
					if(g>=a[zz])
					g+=a[zz];
					if(g<a[zz])
					fx=-1;
					bb=0;
				}
				else
				if(fx==-1&&(r-tt)>=(z-b[zz])){
					tt+=z-b[zz];
					if(g>=a[zz])
					g+=a[zz];
					if(g<a[zz])
					fx=1;
					bb=0;
				}
				if(bb>1)
				tt=r+5;
			}
			cout<<g<<" ";
		}
		cout<<endl;
	}
}
